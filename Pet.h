#pragma once
#include <iostream>
//#include <string>
//#include <algorithm>
using namespace std;

class Pet {
public:
	Pet();
	Pet(const string& name);
	void SetHunger(int);
	void SetEnergy(int);
	void SetMood(int);
	void SetStrength(int);
	void SetName(const string&);
	string GetName() const;
	int GetHunger() const;
	int GetEnergy() const;
	int GetMood() const;
	int GetStrength() const;

	void Sleep();
	void Feed();
	virtual void Play() = 0; // test one function different
	void Exercise();
	void Battle();
	bool Condition();

	void NextHour();
	void PrintStatus() const;

	virtual void Talk() const = 0;
	virtual void Face() const = 0;
	virtual string GetType() const = 0;

private:
	string petName;
	int hungerLv;
	int energyLv;
	int moodLv;
	int strengthLv;

};