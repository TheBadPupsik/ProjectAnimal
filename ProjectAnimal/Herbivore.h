#pragma once
#include "Animal.h"
#include <iostream>
using namespace std;

class Herbivore : public Animal
{
protected:
	double weight;
	bool life;
public:
	Herbivore() : weight(0.0), life(true) {}
	Herbivore(string n, string m, double w, bool l);
	virtual ~Herbivore() {}
	virtual void Init() override;
	virtual void Print() override;
	void Eat();
	void IsLife();
	virtual void PerformAction() override;
};

