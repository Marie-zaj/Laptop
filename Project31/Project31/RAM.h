#pragma once
#include <string>
using namespace std;
class RAM
{
	int capacity;
	int* memory;
public:
	RAM(int capacity);
	~RAM();

	int GetCapacity() const;
	void SetCapacity(int newCapacity);
};

