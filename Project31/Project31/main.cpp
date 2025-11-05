#include "Laptop.h"
#include <iostream>
using namespace std;
int main()
{
	CPU cpu("Intel i7", 8);
	RAM ram(16);
	SSD ssd(512);
	GPU gpu("RTX 4060", 8);

	Laptop lap1("Katana", "Red", 1500, cpu, ram, ssd, gpu);
	Laptop lap2("ASUS");

	cout << "\nWe have " << Laptop::GetCount() << " laptops" << endl;
	cout << "\nName: " << lap1.GetName() << endl;
	cout << "Color: " << lap1.GetColor() << endl;
	cout << "Price: " << lap1.GetPrice() << " $" << endl;
	return 0;
}