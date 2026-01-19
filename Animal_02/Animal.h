#pragma once
#include <string>
using namespace std;

class Animal {
protected:
		string Address;
		string Number;
		unsigned Area;
public:
	Animal(): Address(""), Number(""), Area(0) {}
	Animal(string addr, string num, unsigned a);
	virtual ~Animal();
	virtual void Print() const;
	string GetAddress() const { return Address; }
	string GetNumber() const { return Number; }
	unsigned GetArea() const { return Area; }
	void SetAddress(string addr) { Address = addr; }
	void SetNumber(string num) { Number = num; }
	void SetArea(unsigned a) { Area = a; }
	void SetAttributes(string addr, string num,
		unsigned a) {
		Address = addr;
		Number = num;
		Area = a;
	}
};