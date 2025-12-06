#pragma once
#include<iostream>
#include"Carnivore.h"
using namespace std;



class Lion : public Carnivore
{
	public:
	Lion() {}
	Lion(string n, double p) : Carnivore(n, "Africa", p) {}
	void Print();
	void Init();
	void HuntEat();
};

