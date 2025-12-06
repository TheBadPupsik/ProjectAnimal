#pragma once
#include <iostream>
#include "Continent.h"
using namespace std;

class Africa: public Continent
{
public:
	Africa() : Continent("Africa") {}
	void ShowMateric() override;
};

