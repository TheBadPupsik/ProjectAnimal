#pragma once
#include <iostream>
#include <string>
using namespace std;

class Animal
{
protected:
	string name;
	string materik;
public:
	Animal() {}
	Animal(string n, string m);
	virtual ~Animal() {}
	virtual void PerformAction() = 0;
	virtual void Init();
	virtual void Print();
};

