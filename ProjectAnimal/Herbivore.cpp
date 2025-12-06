#include "Herbivore.h"
#include <iostream>
using namespace std;

Herbivore::Herbivore(string n, string m, double w, bool l)
	: Animal(n, m), weight(w), life(l)
{
}

void Herbivore::Init() {
	Animal::Init();
	cout << "Enter a weight your animal: ";
	cin >> weight;
}

void Herbivore::Eat() {
	weight += 10.0;
	cout << "Animal ate some grass, new weight: " << weight << endl;
}

void Herbivore::IsLife() {
	cout << "Status animal life: " << (life ? "live" : "die") << endl;
}

void Herbivore::Print() {
	Animal::Print();
	cout << "Animal weight: " << weight << endl;
	cout << "Status: " << (life ? "alive" : "dead") << endl;
}

void Herbivore::PerformAction() {
	cout << "1) Eat\n2) Check life status\nSelect: ";
	int act;
	if (!(cin >> act)) {
		cin.clear();
		string tmp;
		getline(cin, tmp);
		cout << "Invalid input.\n";
		return;
	}
	if (act == 1) Eat();
	else if (act == 2) IsLife();
	else cout << "Invalid action.\n";
}
