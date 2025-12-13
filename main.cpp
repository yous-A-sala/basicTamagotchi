#include "Pet.h"
#include "Dog.h"
#include "Cat.h"
#include "Bird.h"
//#include <iostream>
#include <fstream>
#include <limits>
#include <string>
#include <chrono>
#include <thread>

using namespace std;
// ART FROM ASCII ART ARCHIVE

void SavePet(const Pet& pet, const string& filename) { // save game function
    ofstream outFile(filename);
    if (outFile.is_open()) {
        outFile << pet.GetType() << endl;
        outFile << pet.GetName() << endl;
        outFile << pet.GetHunger() << endl;
        outFile << pet.GetEnergy() << endl;
        outFile << pet.GetMood() << endl;
        outFile << pet.GetStrength() << endl;
        outFile.close();
        cout << "Game saved!\n";
    }
    else {
        cout << "Error: Could not save file.\n";
    }
}

Pet* LoadPet(const string& filename) { // load game function
    ifstream inFS(filename);
    if (inFS.is_open()) {
        string type, name;
        int hunger, energy, mood, strength;
        inFS >> type >> name >> hunger >> energy >> mood >> strength;
        Pet* pet = nullptr;
        if (type == "Dog") {
            pet = new Dog(name);
        }
        else if (type == "Cat") {
            pet = new Cat(name);
        }
        else if (type == "Bird") {
            pet = new Bird(name);
        }
        else {
            cout << "Wrong type!";
            return nullptr;
        }
        pet->SetHunger(hunger);
        pet->SetEnergy(energy);
        pet->SetMood(mood);
        pet->SetStrength(strength);
        inFS.close();
        cout << "Game loaded!\n";
        return pet;
    }
    else {
        cout << "Error: Could not load file.\n";
        return nullptr;
    }
}

Pet* ChoosePet() { // Had in main, but chose to clean out main later on
    int option;
    string name;
    cout << "1. Dog\t2. Cat\t3. Bird\n";
    cin >> option;
    cout << "Enter name or enter 1 for default name.\n";
    cin >> name;
    if (name == "1") {
        name = "AnimalFarm";
    }

    switch (option) {
    case 1: 
        return new Dog(name);
    case 2: 
        return new Cat(name);
    case 3: 
        return new Bird(name);
    default:
        cout << "Not one of the 3 pets.\n";
        return nullptr;
    }
}

// main incorporates classes and functions above
int main() {
    Pet* chosenPet = nullptr;
    int option = 0;
    string filename = "SAVEGAME.txt";
    string petName;

    cout << "| |_ __ _ _ __ ___   __ _  __ _  ___ | |_ ___| |__ (_)\n";
    cout << "| __/ _` | '_ ` _ \\ / _` |/ _` |/ _ \\| __/ __| '_ \\| |\n";
    cout << "| || (_| | | | | | | (_| | (_| | (_) | || (__| | | | |\n";
    cout << " \\__\\__,_|_| |_| |_|\\__,_|\\__, |\\___/ \\__\\___|_| |_|_|\n";
    cout << "                          |___/                       \n";


    cout << "1. New Game\t2. Load Game\n";
    cin >> option;

    while (option != 1 && option != 2) {
        cout << "Please enter either 1 or 2 or the program stalls\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cin >> option;
    }
    if (option == 1) {
        chosenPet = ChoosePet();
        if (!chosenPet) {
            cout << "Cannot create pet.\n";
            return 1;
        }
    }
    else if (option == 2) {
        chosenPet = LoadPet(filename);
        if (!chosenPet) {
            cout << "Cannot Load Game\n";
            return 1;
        }
    }
        

    while (option != 9) {
        chosenPet->Face();
        cout << "\nPlease select from the following options: \n" << endl;
        cout << "1. Feed\t\t2. Play\t\t3. Exercise" << endl;
        cout << "4. Battle\t5. Sleep\t6. Status" << endl;
        cout << "7. Save\t\t8. Load\t\t9. Exit" << endl;
        cout << "10. Talk\n";
        while (!(cin >> option) || option < 1 || option > 10) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input. Choose 1 to 10\n"; // part of the limit library used to ignore chars up to \n 
                                                      // instead of running it for x amount of characters
        }                                             // put in since more efficient than integer checker funct
        

        switch (option) {
        case 1:
            chosenPet->Feed();
            break;
        case 2:
            chosenPet->Play();
            break;
        case 3:
            chosenPet->Exercise();
            break;
        case 4:
            chosenPet->Battle();
            break;
        case 5:
            chosenPet->Sleep();
            break;
        case 6:
            chosenPet->PrintStatus();
            break;
        case 7:
            SavePet(*chosenPet, filename);
            break;
        case 8:
            delete chosenPet;
            chosenPet = LoadPet(filename);
            if (!chosenPet) {
                cout << "Load failed\n";
                return 1;
            }
            break;
        case 9:
            cout << "Exiting game. Goodbye!\n";
            delete chosenPet;
            return 0;
        case 10:
            chosenPet->Talk();
            break;
        }

        if (chosenPet->Condition() == false) {
            cout << chosenPet->GetName() << " fainted from one low status\n";
            cout << "   _   \n";
            cout << " _| |_  \n";
            cout << "|_RIP_| \n";
            cout << "  |_|   \n";

            this_thread::sleep_for(chrono::milliseconds(1000)); // test using chrono
            cout << " _____ _                 _     __   __          " << endl;
            cout << "|_   _| |__   __ _ _ __ | | __ \\ \\ / /__  _   _ " << endl;
            cout << "  | | | '_ \\ / _` | '_ \\| |/ /  \\ V / _ \\| | | |" << endl;
            cout << "  | | | | | | (_| | | | |   <    | | (_) | |_| |" << endl;
            cout << "  |_| |_| |_|\\__,_|_| |_|_|\\_\\   |_|\\___/ \\__,_|" << endl;
            this_thread::sleep_for(chrono::milliseconds(1000));
            cout << "Basic program by Youssef Salazar";

            delete chosenPet;
            return 0;
        }
        cout << "An Hour Later!\n";
        chosenPet->NextHour(); // Simulate time passing after each action
    }

	return 0;
}