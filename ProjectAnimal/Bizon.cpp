#include "Bizon.h"
#include <iostream>
#include "Herbivore.h"
using namespace std;

void Bizon::Print()
{
	cout << "Bizon: " << name << ", " << weight << " kg, ";
	if (life)
		cout << "alive" << endl;
	else
		cout << "dead" << endl;
}

void Bizon::Init()
{
	Herbivore::Init();
}

void Bizon::IsLife()
{
	Herbivore::IsLife();
}

void Bizon::Eat()
{
	Herbivore::Eat();
}
