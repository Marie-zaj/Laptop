#pragma once
#include <string>
using namespace std;
class GPU
{
	string model;
	int* vram;
	int vramSize;
public:
	GPU(const string& model, int vramSize);
	~GPU();

	const string& GetModel() const;
	int GetVramSize() const;

	void SetModel(const string& newModel);
	void SetVramSize(int newSize);
};

