#include "Wildebeest.h"
#include<iostream>
#include"Herbivore.h"

using namespace std;

void Wildebeest::Print()
{
	cout << "Wildebeest: " << name << ", " << weight << " kg, ";
	if (life)
		cout << "alive" << endl;
	else
		cout << "dead" << endl;
	
}

void Wildebeest::Init()
{
	Herbivore::Init();
}
void Wildebeest::IsLife()
{
	Herbivore::IsLife();
}
void Wildebeest::Eat()
{
	Herbivore::Eat();
}

