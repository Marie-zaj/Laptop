#pragma once
#include <iostream>
#include <string>
using namespace std;
class CPU
{
	string model;
	int* cores;
	int numCores;
public:
	CPU(const string& model, int numCores);
	~CPU();

	const string& GetModel() const;
	int GetMemorySize() const;

	void SetModel(const string& newModel);
	void SetMemorySize(int count);
};

