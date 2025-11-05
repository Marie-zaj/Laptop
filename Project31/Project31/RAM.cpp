#include "RAM.h"
#include <iostream>
using namespace std;
RAM::RAM(int capacity) : capacity(capacity)
{
	memory = new int[capacity];
	cout << "RAM created: " << capacity << " Gb" << endl;
}

RAM::~RAM()
{
	delete[] memory;
	cout << "RAM deleted: " << capacity << " Gb" << endl;
}

int RAM::GetCapacity() const
{
	return capacity;
}

void RAM::SetCapacity(int newCapacity)
{
	delete[] memory;
	capacity = newCapacity;
	memory = new int[capacity];
}
