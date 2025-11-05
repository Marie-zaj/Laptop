#include "CPU.h"

CPU::CPU(const string& model, int numCores) : model(model), numCores(numCores)
{
	cores = new int[numCores];
	cout << "Processor created: " << model << endl;
}

CPU::~CPU()
{
	delete[] cores;
	cout << "Processor deleted:  " << model << endl;
};

const string& CPU::GetModel() const {
	return model;
}

int CPU::GetMemorySize() const {
	return numCores;
}

void CPU::SetModel(const string& newModel) {
	model = newModel;
}

void CPU::SetMemorySize(int count) {
	delete[] cores;
	numCores = count;
	cores = new int[numCores];
}
