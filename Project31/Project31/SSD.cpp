#include "SSD.h"
#include <iostream>
using namespace std;
SSD::SSD(int capacity) : capacity(capacity)
{
	storage = new int[capacity];
	cout << "SSD created: " << capacity << " Gb" << endl;
}

SSD::~SSD()
{
	delete[] storage;
	cout << "SSD deleted: " << capacity << " Gb" << endl;
}

int SSD::GetCapacity() const
{
	return capacity;
}

void SSD::SetCapacity(int newCapacity)
{
	delete[] storage;
	capacity = newCapacity;
	storage = new int[capacity];
}
