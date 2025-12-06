#include <iostream>
#include <vector>
#include <string>
#include "Bizon.h"
#include "Wildebeest.h"
#include "Lion.h"
#include "Wolf.h"
#include "Africa.h"
#include "NorthAmerica.h"
using namespace std;

static void PrintMenu()
{
	cout << "\n=== Animal Simulator ===\n";
	cout << "1) Create Bizon (herbivore, North America)\n";
	cout << "2) Create Wildebeest (herbivore, Africa)\n";
	cout << "3) Create Lion (carnivore, Africa)\n";
	cout << "4) Create Wolf (carnivore, North America)\n";
	cout << "5) List animals\n";
	cout << "6) Act on an animal\n";
	cout << "7) Show continents\n";
	cout << "0) Exit\n";
	cout << "Select option: ";
}

int main()
{
	vector<Animal*> animals;

	while (true) {
		PrintMenu();
		int choice;
		if (!(cin >> choice)) {
			cin.clear();
			string discard;
			getline(cin, discard);
			continue;
		}

		if (choice == 0) break;

		switch (choice) {
		case 1: {
			string name;
			double weight;
			int alive;
			cout << "Bizon name: ";
			cin >> name;
			cout << "Weight (kg): ";
			cin >> weight;
			cout << "Alive (1/0): ";
			cin >> alive;
			animals.push_back(new Bizon(name, weight, alive != 0));
			cout << "Bizon created.\n";
			break;
		}
		case 2: {
			string name;
			double weight;
			int alive;
			cout << "Wildebeest name: ";
			cin >> name;
			cout << "Weight (kg): ";
			cin >> weight;
			cout << "Alive (1/0): ";
			cin >> alive;
			animals.push_back(new Wildebeest(name, weight, alive != 0));
			cout << "Wildebeest created.\n";
			break;
		}
		case 3: {
			string name;
			double power;
			cout << "Lion name: ";
			cin >> name;
			cout << "Power: ";
			cin >> power;
			animals.push_back(new Lion(name, power));
			cout << "Lion created.\n";
			break;
		}
		case 4: {
			string name;
			double power;
			cout << "Wolf name: ";
			cin >> name;
			cout << "Power: ";
			cin >> power;
			animals.push_back(new Wolf(name, power));
			cout << "Wolf created.\n";
			break;
		}
		case 5: {
			for (size_t i = 0; i < animals.size(); ++i) {
				cout << i << ") ";
				animals[i]->Print();
			}
			break;
		}
		case 6: {
			if (animals.empty()) {
				cout << "No animals available.\n";
				break;
			}
			cout << "Select animal index: ";
			size_t idx;
			cin >> idx;
			if (idx >= animals.size()) {
				cout << "Invalid index.\n";
				break;
			}
			animals[idx]->PerformAction();
			break;
		}
		case 7: {
			Africa af;
			NorthAmerica na;
			af.ShowMateric();
			na.ShowMateric();
			break;
		}
		default:
			cout << "Unknown option.\n";
		}
	}

	for (Animal* a : animals) delete a;
	animals.clear();
	cout << "Exiting.\n";
}