#include "GPU.h"
#include <iostream>
using namespace std;
GPU::GPU(const string& model, int vramSize) : vramSize(vramSize), model(model)
{
	vram = new int[vramSize];
	cout << "GPU created: " << model << endl;
}

GPU::~GPU()
{
	delete[] vram;
	cout << "GPU deleted: " << model << endl;
}

const string& GPU::GetModel() const
{
	return model;
}

int GPU::GetVramSize() const
{
	return vramSize;
}

void GPU::SetModel(const string& newModel)
{
	model = newModel;
}

void GPU::SetVramSize(int newSize)
{
	delete[] vram;
	vramSize = newSize;
	vram = new int[newSize];
}
