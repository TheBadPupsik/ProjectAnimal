#include "Animal.h"
#include <iostream>
using namespace std;

Animal::Animal(string n, string m) {
	name = n;
	materik = m;
}

void Animal::Init() {
	cout << "Enter name animal: ";
	cin >> name;
}

void Animal::Print() {
	cout << "Name animal: " << name << endl;
}
