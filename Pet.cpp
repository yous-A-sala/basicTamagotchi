#include "Pet.h"

using namespace std;

Pet::Pet() {
	petName = "MissingNo";
	hungerLv = 50;
	energyLv = 50;
	moodLv = 50;
	strengthLv = 50;
}
Pet::Pet(const string& name) {
	petName = name;
	hungerLv = 50;
	energyLv = 50;
	moodLv = 50;
	strengthLv = 50;
}

//Pet::Pet() : petName("Unknown"), hungerLv(50), energyLv(50), moodLv(50), strengthLv(50) {}

void Pet::SetHunger(int hung) { hungerLv = (hung < 0) ? 0 : ((hung > 100) ? 100 : hung); }
void Pet::SetEnergy(int ener) { energyLv = (ener < 0) ? 0 : ((ener > 100) ? 100 : ener); }
void Pet::SetMood(int mood) { moodLv = (mood < 0) ? 0 : ((mood > 100) ? 100 : mood); }
void Pet::SetStrength(int str) { strengthLv = (str < 0) ? 0 : ((str > 100) ? 100 : str); }
void Pet::SetName(const string& nam) { petName = nam; }
string Pet::GetName() const { return petName; }
int Pet::GetHunger() const { return hungerLv; }
int Pet::GetEnergy() const { return energyLv; }
int Pet::GetMood() const { return moodLv; }
int Pet::GetStrength() const { return strengthLv; }


void Pet::Sleep() {
	SetEnergy(energyLv + 30);
}
void Pet::Feed() {
	SetHunger(hungerLv + 30);
}
void Pet::Exercise() {
	SetStrength(strengthLv + 30);
}
void Pet::Battle() {
	SetEnergy(energyLv - 10);
	SetStrength(strengthLv + 30);
}
bool Pet::Condition() { // if any is at 0 or below(accounted for), returns 0 or false
	return GetHunger() > 0 && GetEnergy() > 0 && GetMood() > 0 && GetStrength() > 0;
}

void Pet::NextHour() {
	SetHunger(hungerLv - 5);
	SetEnergy(energyLv - 5);
	SetMood(moodLv - 5);
	SetStrength(strengthLv - 5);
}

void Pet::PrintStatus() const{
	cout << "Name:           " << petName << endl;
	cout << "Hunger:		" << hungerLv << endl;
	cout << "Energy:		" << energyLv << endl;
	cout << "Mood:		" << moodLv << endl;
	cout << "Strength:	" << strengthLv << endl;
}