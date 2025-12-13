#pragma once
#include <iostream>
//#include <string>
//#include <algorithm>
// using namespace std;

class Pet {
public:
	Pet();
	Pet(const std::string& name);
	virtual ~Pet() = default;
	void SetHunger(int);
	void SetEnergy(int);
	void SetMood(int);
	void SetStrength(int);
	void SetName(const std::string&);
	std::string GetName() const;
	int GetHunger() const;
	int GetEnergy() const;
	int GetMood() const;
	int GetStrength() const;

	void Sleep();
	void Feed();
	virtual void Play() = 0; // test one function different
	virtual void Exercise();
	virtual void Battle();
	bool Condition();

	void NextHour();
	virtual void PrintStatus() const;

	virtual void Talk() const = 0;
	virtual void Face() const = 0;
	virtual std::string GetType() const = 0;

private:
	std::string petName;
	int hungerLv;
	int energyLv;
	int moodLv;
	int strengthLv;

};