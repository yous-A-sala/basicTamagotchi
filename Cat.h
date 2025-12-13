#pragma once

#include "Pet.h"
using namespace std;

class Cat : public Pet {
public:
	Cat() : Pet() {}
	Cat(const string& name) : Pet(name) {}
	void Play() override {
		cout << GetName() << " climbs trees, gains 20 mood!" << endl;
		SetMood(GetMood() + 20);
	}
	void Talk() const override {
		cout << GetName() << " Meows" << endl;
	}
	void Face() const override {
		cout << " .       ." << endl;
		cout << " |\\_---_/|" << endl;
		cout << "/   o_o   \\" << endl;
		cout << "|    U    |" << endl;
		cout << "\\  ._I_.  /" << endl;
		cout << " `-_____-' art: unknown" << endl;
	}
	string GetType() const override {
		return "Cat";
	}
};