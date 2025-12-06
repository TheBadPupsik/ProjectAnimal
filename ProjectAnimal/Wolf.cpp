#include "Wolf.h"
#include "Carnivore.h"
#include <iostream>
using namespace std;

void Wolf::Print()
{
	cout << "Wolf: " << name << ", " << "Materik: " << materik << ", Power: " << power << endl;
}

void Wolf::Init()
{
	Carnivore::Init();
}

void Wolf::HuntEat()
{
	Carnivore::HuntEat();
}


