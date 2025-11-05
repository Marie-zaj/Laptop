#pragma once
class SSD
{
	int* storage;
	int capacity;
public:
	SSD(int capacity);
	~SSD();

	int GetCapacity() const;
	void SetCapacity(int newCapacity);
};

