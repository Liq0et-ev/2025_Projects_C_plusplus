#include <iostream>
using namespace std;

#include "ZooAnimal.h"

void main() {
	// Two objects
	ZooAnimal a1("Kapibara", "Hydrochoerus hydrochaeris", "Africa", 2020);
	ZooAnimal a2;
	a2.SetAddress("Skolas 11");
	cout << "******Two local ZooAnimal objects:" << endl;
	a1.Print();
	a2.Print();
	
	const int SIZE = 4;
	// Array of the base class objects 
	Animal* AnimalList = new Animal[SIZE];
	AnimalList[0].SetAttributes("","","",7 );
	AnimalList[1].SetAttributes("","","", 7);
	cout << endl << "******List of Animals 1:" << endl;
	for (int i = 0; i < SIZE; ++i) {
		AnimalList[i].Print();
		cout << endl;
	}

	// Destroy array of objects
	delete [] AnimalList;

	// Local array of the base class pointers
	Animal* pAnimalList[SIZE]{ NULL,NULL,NULL,NULL };
	pAnimalList[0] = new ZooAnimal("Zunda krastmala 8", "Zkr8-302", "ddd", 550);
	pAnimalList[1] = new ZooAnimal("Skolas 11", "Sk11-101a", "ddd", 50);
	pAnimalList[2] = new Animal("P.Valdena 5", "Val5-101","ddd", 284);

	cout << endl << "******List of Animals 2:" << endl;
	for (int i = 0; i < SIZE; ++i) 
		if (pAnimalList[i]) pAnimalList[i]->Print();

	// Destroy objects pointed to by pointers
	for (int i = 0; i < SIZE; ++i) 
		if (pAnimalList[i]) delete pAnimalList[i];
}