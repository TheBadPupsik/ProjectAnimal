#include "Lion.h"
#include "Carnivore.h"
#include <iostream>

using namespace std;

void Lion::Print()
{
	cout << "Lion: " << name << ", " << "Materik: " << materik << ", Power: " << power << endl;
}

void Lion::Init()
{
	Carnivore::Init();
}

void Lion::HuntEat()
{
	Carnivore::HuntEat();
}



