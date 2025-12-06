#pragma once
#include "Animal.h"
#include <iostream>
#include <string>
using namespace std;

class Carnivore : public Animal
{
protected:
	double power;
public:
	Carnivore() : power(0.0) {}
	Carnivore(string n, string m, double p) : Animal(n, m), power(p) {}
	virtual ~Carnivore() {}
	virtual void Init();
	virtual void Print();
	void HuntEat();
	virtual void PerformAction() override;
};

