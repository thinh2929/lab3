#pragma once
#include <vector>
#include <iostream>
using namespace std;

class cArray {
private:
	int n;
	vector<int> aSoNguyen;
public:
	cArray() { n = 0; };
	void CreateArray();
	void Output();
	int Count(int x);
	bool isIncrease();
	int minOddNumber();
	int maxPrimeNumber();
	void increasingSort();
	void descreasingSort();
};