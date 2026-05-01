#pragma once
#include <vector>
using namespace std;

class DaThuc {
private:
	int iBac;
	vector<double> aHeSo;
public:
	DaThuc() { iBac = 0; };
	void Nhap();
	void Xuat();
	double TinhDaThuc(const double& x);
	friend DaThuc operator + (const DaThuc& a, const DaThuc& b); // CongDaThuc()
	friend DaThuc operator - (const DaThuc& a, const DaThuc& b); // TruDaThuc()
};