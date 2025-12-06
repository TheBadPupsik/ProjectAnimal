#pragma once
#include<iostream>
#include"Carnivore.h"
using namespace std;

class Wolf : public Carnivore
{
	public:
	Wolf() {}
	Wolf(string n, double p) : Carnivore(n, "North America", p) {}
	void Print();
	void Init();
	void HuntEat();
};

