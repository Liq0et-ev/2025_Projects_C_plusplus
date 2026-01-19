#pragma once
#include "Animal.h"

class ZooAnimal :public Animal {
private: string Sektor;
public: 
	ZooAnimal():Animal(), Sektor(0) {}
	ZooAnimal(string addr, string num, string sek, unsigned a) : Animal(addr, num, a) { 
		Sektor = sek;
	}
	virtual ~ZooAnimal();
	void SetSeats(string sek) { Sektor = sek; }
	string GetSeats() const { return Sektor; }
	void SetAttributes(string addr, string num, string sek, unsigned a) {
		Animal::SetAttributes(addr, num, sek, a);
		Sektor = sek;
	}
	virtual void Print() const;
};