#include "Laptop.h"
#include <iostream>
using namespace std;
int Laptop::count = 0;
Laptop::Laptop(const string& name, const string& color, double price, const CPU& cpu,
	const RAM& ram, const SSD& ssd, const GPU& gpu)
	: name(name), color(color), price(price),
	cpu(cpu), ram(ram), ssd(ssd), gpu(gpu)
{
	count++;
	cout << "Laptop created " << endl;
}

Laptop::Laptop(const string& name)
	:Laptop(name,"Black",999.0, CPU("Intel", 4), RAM(8), SSD(256),GPU("Intel",2))
{
	cout << "Laptop by default created " << endl;
}

Laptop::~Laptop()
{
	count--;
	cout << "Laptop deleted: " << name << endl;
}

const string& Laptop::GetName() const
{
	return name;
}

const string& Laptop::GetColor() const
{
	return color;
}

double Laptop::GetPrice() const
{
	return price;
}

void Laptop::SetName(const string& newName)
{
	name = newName;
}

void Laptop::SetColor(const string newColor)
{
	color = newColor;
}

void Laptop::SetPrice(double newPrice)
{
	price = newPrice;
}
int Laptop::GetCount() {
	return count;
}