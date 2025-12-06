#pragma once
#include <iostream>
#include "Herbivore.h"
using namespace std;

class Bizon : public Herbivore
{
public:
	Bizon() {}
	Bizon(string n, double w, bool l) : Herbivore(n, "North America", w, l) {}
	void Print();
	void Init();
	void IsLife();
	void Eat();
};

