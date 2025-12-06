#pragma once
#include <iostream>
#include "Herbivore.h"
using namespace std;

class Wildebeest : public Herbivore
{
public:
	Wildebeest() {}
	Wildebeest(string n, double w, bool l) : Herbivore(n, "Africa", w, l) {}
	void Print() override;
	void Init() override;
	void IsLife() override;
	void Eat() override;
};