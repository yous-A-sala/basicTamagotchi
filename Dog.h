#pragma once

#include "Pet.h"
using namespace std;

class Dog : public Pet {
public:
	Dog() : Pet() {}
	Dog(const string& name) : Pet(name) {}
	void Play() override {
		cout << GetName() << " plays fetch and gains 30 mood!" << endl;
		SetMood(GetMood() + 30);
	}
	void Talk() const override {
		cout << GetName() << " Woofs" << endl;
	}
	void Face() const override { // Art by Hayley Jane Wakenshaw
		cout << ",-.___,-. "<< endl;
		cout << "\\_/_ _\\_/" << endl;
		cout << "  )O_O(" << endl;
		cout << " { (_) } " << endl;
		cout << "  `-^-'   art: hjw" << endl;
	}
	string GetType() const override {
		return "Dog";
	}
};