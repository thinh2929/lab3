#include "DaThuc.h"
#include <iostream>
#include <vector>
#include <cmath>
using namespace std;
// Hàm nhập đa thức
void DaThuc::Nhap() {
	cout << "Nhap bac = ";
	cin >> iBac; // Nhập vào bậc của đa thức
	aHeSo.resize(iBac + 1);
	cout << "Nhap he so (bat dau tu 0): ";
	for (int i = 0; i <= iBac; i++) {
		cin >> aHeSo[i]; // Nhập hệ số từ 0 - bậc
	}
}
// In ra đa thức
void DaThuc::Xuat() {
	for (int i = iBac; i >= 0; i--) {
		if (aHeSo[i] != 0) {
			if (i != iBac) cout << " + ";
			if (aHeSo[i] != 1 || i == 0) cout << aHeSo[i];
			if (i != 0) cout << "x";
			if (i > 1) cout << "^" << i;
		}
	}
	cout << "\n";
}
// Tính đa thức khi biết giá trị x
double DaThuc::TinhDaThuc(const double& x) {
	double res = 0;
	for (int i = 0; i <= iBac; i++) {
		res += aHeSo[i] * pow(x, i);
	}
	return res;
};
// Hàm trả về tổng hai đa thức
DaThuc operator + (const DaThuc& a, const DaThuc& b) {
	DaThuc res;
	int bac1 = a.iBac;
	int bac2 = b.iBac;
	int min = bac1 < bac2 ? bac1 : bac2;
	int max = bac1 + bac2 - min;
	res.iBac = max;
	res.aHeSo.resize(max + 1);
	for (int i = min; i >= 0; i--) {
		res.aHeSo[i] = a.aHeSo[i] + b.aHeSo[i];
	}
	min++;
	while (min <= bac1) {
		res.aHeSo[min] = a.aHeSo[min];
		min++;
	}
	while (min <= bac2) {
		res.aHeSo[min] = b.aHeSo[min];
		min++;
	}
	return res;
}
// Hàm trả về hiệu hai đa thức
DaThuc operator - (const DaThuc& a, const DaThuc& b) {
	DaThuc res;
	int bac1 = a.iBac;
	int bac2 = b.iBac;
	int min = bac1 < bac2 ? bac1 : bac2;
	int max = bac1 + bac2 - min;
	res.iBac = max;
	res.aHeSo.resize(max + 1);
	for (int i = min; i >= 0; i--) {
		res.aHeSo[i] = a.aHeSo[i] - b.aHeSo[i];
	}
	min++;
	while (min <= bac1) {
		res.aHeSo[min] = a.aHeSo[min];
		min++;
	}
	while (min <= bac2) {
		res.aHeSo[min] = b.aHeSo[min];
		min++;
	}
	return res;
}