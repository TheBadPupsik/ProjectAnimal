#pragma once
#include <iostream>
#include "Continent.h"
using namespace std;

class NorthAmerica : public Continent
{
public:
	NorthAmerica() : Continent("North America") {}
	void ShowMateric() override;
};

