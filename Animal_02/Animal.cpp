#include <iostream>
using namespace std;
#include "Animal.h"

Animal::Animal(string addr, string num, unsigned a) {
	Address = addr;
	Number = num;
	Area = a;
}

Animal::~Animal() {
	cout << endl << "Animal object destroyed!";
}

void Animal::Print() const {
	cout << endl << "Address " << Address << ", Animal No." 
		<< Number << ", area " 
		<< Area << " m2";
}