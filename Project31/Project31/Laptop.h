#pragma once
#include "CPU.h"
#include "RAM.h"
#include "SSD.h"
#include "GPU.h"
#include <string>
using namespace std;
class Laptop
{
	string name;
	string color;
	double price;

	CPU cpu;
	RAM ram;
	SSD ssd;
	GPU gpu;

	static int count;
public:
	Laptop(const string& name, const string& color, double price,
		const CPU& cpu, const RAM& ram, const SSD& ssd, const GPU& gpu);

	Laptop(const string& name);

	~Laptop();

	const string& GetName() const;
	const string& GetColor() const;
	double GetPrice() const;

	void SetName(const string& newName);
	void SetColor(const string newColor);
	void SetPrice(double newPrice);

	static int GetCount();
};

