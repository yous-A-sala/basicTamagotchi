#pragma once

#include "Pet.h"
using namespace std;

class Bird : public Pet {
public:
	Bird() : Pet() {}

	void Play() override {
		cout << GetName() << " flies around, gains 20" << endl;
		SetMood(GetMood() + 20);
	}
	Bird(const string& name) : Pet(name) {}
	void Talk() const override {
		cout << GetName() << " Chirps" << endl;
	}
	void Face() const override {
		cout << "       _------." << endl;
		cout << "      /  ,     \\_" << endl;
		cout << "    /   /  /{}\\ |o\\_" << endl;
		cout << "   /    \\  `--' /-' \\ " << endl;
		cout << "  |      \\      \\    |" << endl;
		cout << " |              |`-, |" << endl;
		cout << " /              /__/)/" << endl;
		cout << "|              | art : unknown" << endl;
	}
	string GetType() const override {
		return "Bird";
	}
};