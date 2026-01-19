#include "ZooAnimal.h"
#include <iostream>
using namespace std;

void main() {
	const int SIZE = 4;
	Animal* AnimalList = new Animal[SIZE];
	AnimalList[0].SetAttributes("kapibara", "jaj", 20); 
		AnimalList[1].SetAttributes("Zebra", "Europa", 129);
	for (int i = 0; i < SIZE; i++) {
		AnimalList[i].Print(); cout << endl;
	}
	delete[] AnimalList;

	Animal* pAnimalList[SIZE]{ NULL, NULL, NULL };

	pAnimalList[0] = new ZooAnimal("Monkey", "scientific",  45, "Thebest");
	pAnimalList[1] = new ZooAnimal("Elephant", "scientific", 67, "China");

	for (int i = 0; i < SIZE; i++)
		if (pAnimalList[i]) pAnimalList[i]->Print();

	for (int i = 0; i < SIZE; i++)
		if (pAnimalList[i]) delete pAnimalList[i];
}