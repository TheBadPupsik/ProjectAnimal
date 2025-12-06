#pragma once
#include <iostream>
#include <string>
using namespace std;
class Continent
{
protected:
	string nameMateric;
public:
	Continent() {}
	Continent(string n) : nameMateric(n) {}
	virtual void ShowMateric();
	void SetNameMateric(string n) { nameMateric = n; }
	string GetNameMateric() { return nameMateric; }
};