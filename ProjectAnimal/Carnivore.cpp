#include "Carnivore.h"
#include <iostream>
using namespace std;

void Carnivore::Init() {
	Animal::Init();
	cout << "Enter power your carnivore: ";
	cin >> power;
}

void Carnivore::Print() {
	Animal::Print();
	cout << "Carnivore power: " << power << endl;
}

void Carnivore::HuntEat() {
	double herbWeight = 0;
	cout << "Enter weight of herbivore to hunt: ";
	cin >> herbWeight;

	double previousPower = power;

	if (power > herbWeight) {
		power += 10;
		cout << "Carnivore succeeded: power increased from " << previousPower
		     << " to " << power << "." << endl;
	} else if (power < herbWeight) {
		power -= 10;
		cout << "Carnivore failed: power decreased from " << previousPower
		     << " to " << power << "." << endl;
	} else {
		cout << "Carnivore and herbivore are evenly matched (power == weight = "
		     << power << "). No change to power." << endl;
	}
}

void Carnivore::PerformAction() {
	cout << "1) Hunt\nSelect: ";
	int act;
	if (!(cin >> act)) {
		cin.clear();
		string tmp;
		getline(cin, tmp);
		cout << "Invalid input.\n";
		return;
	}
	if (act == 1) HuntEat();
	else cout << "Invalid action.\n";
}