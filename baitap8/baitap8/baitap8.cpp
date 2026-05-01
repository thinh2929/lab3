#include <iostream>
#include "cNhanVienSX.h"
using namespace std;
int main() {
	int sl, dg;
	cout << "Nhap so luong nhan vien: ";
	cin >> sl;
	cout << "Nhap vao don gia san pham: ";
	cin >> dg;
	cNhanVienSX DSNhanVien(sl, dg);
	cin >> DSNhanVien;
	cout << DSNhanVien;
	cout << "Nhan vien co luong thap nhat:\n";
	DSNhanVien.LuongThapNhap().Xuat();
	cout << '\n';
	cout << "Tong luong cua tat ca nhan vien: " << DSNhanVien.TinhTongLuong() << '\n';
	cout << "Nhan vien co tuoi cao nhat:\n";
	DSNhanVien.TuoiCaoNhat().Xuat();
	cout << '\n';
	DSNhanVien.SapXepLuongTangDan();
	cout << "Danh sach nhan vien sau khi sap xep:\n";
	cout << DSNhanVien;
	return 0;
}