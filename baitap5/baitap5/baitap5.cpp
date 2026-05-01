#include <iostream>
#include "DaThuc.h"
using namespace std;

int main() {
	DaThuc dt1, dt2;
	cout << "Nhap da thuc 1:\n";
	dt1.Nhap();
	dt1.Xuat();
	double x;
	cout << "Nhap x = ";
	cin >> x;
	cout << "DaThuc(" << x << ") = " << dt1.TinhDaThuc(x) << '\n';
	cout << "Nhap da thuc 2:\n";
	dt2.Nhap();
	DaThuc dt3 = dt1 + dt2;
	cout << "dt1 + dt2 = ";
	dt3.Xuat();
	DaThuc dt4 = dt1 - dt2;
	cout << "dt1 - dt2 = ";
	dt4.Xuat();
	return 0;
}