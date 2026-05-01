#include <iostream>
#include "cDaGiac.h"
using namespace std;

int main() {
	int n;
	double a, b, deg, k;
	cout << "Nhap so diem: ";
	cin >> n;
	cDaGiac DaGiac(n);
	DaGiac.Nhap();
	if (DaGiac.LoaiDaGiac() == -1) {
		cout << "Da giac khong hop le.";
		return 0;
	}
	DaGiac.Xuat();
	cout << "Chu vi = " << DaGiac.TinhChuVi() << '\n';
	cout << "Dien tich = " << DaGiac.TinhDienTich() << '\n';
	cout << "Nhap vector(a, b) : ";
	cin >> a >> b;
	DaGiac.TinhTien(a, b);
	cout << "Da giac sau khi tinh tien:\n";
	DaGiac.Xuat();
	cout << "Nhap deg: ";
	cin >> deg;
	DaGiac.Quay(deg);
	cout << "Da giac sau khi quay " << deg << " do quanh goc toa do:\n";
	DaGiac.Xuat();
	cout << "Nhap k: ";
	cin >> k;
	DaGiac.ThuPhong(k);
	cout << "Da giac sau khi thu phong " << k << " lan so voi goc toa do:\n";
	DaGiac.Xuat();
	return 0;
}