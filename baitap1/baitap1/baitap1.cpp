#include <iostream>
#include "cTamGiac.h"
using namespace std;
int main() {
	cTamGiac tamgiac1;
	tamgiac1.Nhap();
	int type = tamgiac1.LoaiTamGiac();
	if (type != -1) {
		tamgiac1.Xuat();
		cout << "Chu vi: " << tamgiac1.TinhChuVi() << '\n';
		cout << "Dien tich: " << tamgiac1.TinhDienTich() << '\n';
		double a, b, deg, k;
		cout << "Nhap vector (a, b): ";
		cin >> a >> b;
		tamgiac1.TinhTien(a, b);
		cout << "Tam giac sau khi tinh tien voi vector (" << a << ", " << b << "):\n";
		tamgiac1.Xuat();
		cout << "Nhap goc: ";
		cin >> deg;
		tamgiac1.Quay(deg);
		cout << "Tam giac sau khi quay " << deg << " do quanh goc toa do:\n";
		tamgiac1.Xuat();
		cout << "Nhap k: ";
		cin >> k;
		tamgiac1.ThuPhong(k);
		cout << "Tam giac sau khi thu phong " << k << " lan:\n";
		tamgiac1.Xuat();
	}
	else  cout << "Tam giac khong hop le.";
	return 0;
}