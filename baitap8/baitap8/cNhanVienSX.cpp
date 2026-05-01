#include "cNhanVienSX.h"
#include <iostream>
#include <vector>
#include <algorithm>
#include <iomanip>
using namespace std;
// Nhập danh sách nhân viên
istream& operator >> (istream& is, cNhanVienSX& dsnv) {
	cout << "Nhap danh sach nhan vien:\n";
	for (int i = 0; i < dsnv.SoLuongNV; i++) {
		cout << "Nhap nhan vien thu " << i + 1 << ":\n";
		dsnv.DSnv[i].Nhap();
	}
	return is;
};
// Xuất danh sách nhân viên
ostream& operator << (ostream& os, const cNhanVienSX& dsnv) {
	cout << "Danh Sach nhan vien:\n";
	cout << left << setw(5) << "STT"
		<< setw(15) << "Ma NV"
		<< setw(25) << "Ho ten"
		<< setw(15) << "Ngay sinh"
		<< "So SP gia cong" << endl;
	cout << setfill('-') << setw(75) << "-" << endl;
	cout << setfill(' ');
	for (int i = 0; i < dsnv.SoLuongNV; i++) {
		cout << left << setw(5) << i + 1;
		dsnv.DSnv[i].Xuat();
	}
	cout << '\n';
	return os;
};
// Trả về nhân viên có lương thấp nhất
cNhanVien cNhanVienSX::LuongThapNhat() {
	auto it = min_element(DSnv.begin(), DSnv.end(), [this](const cNhanVien& a, const cNhanVien& b) { return a.TinhLuong(this->DonGia) < b.TinhLuong(this->DonGia); });
	if (it != DSnv.end()) {
		return *it;
	}
	return cNhanVien();
};
// Tính tổng lương của tất cả nhân viên
double cNhanVienSX::TinhTongLuong() {
	double sum = 0;
	for (cNhanVien nv : DSnv) {
		sum += nv.RLuong();
	}
	return sum;
};
// So sánh tuổi của 2 nhân viên
bool LonHon(const cNhanVien& a, const cNhanVien& b) {
	vector<int> NgaySinhA = a.RNgaySinh();
	vector<int> NgaySinhB = b.RNgaySinh();
	if (NgaySinhA[2] != NgaySinhB[2]) return NgaySinhA[2] > NgaySinhB[2];
	else if (NgaySinhA[1] != NgaySinhB[1]) return NgaySinhA[1] > NgaySinhB[1];
	else return NgaySinhA[0] > NgaySinhB[0];
}
// Trả về nhân viên có tuổi cao nhất
cNhanVien cNhanVienSX::TuoiCaoNhat() {
	auto it = max_element(DSnv.begin(), DSnv.end(), [this](const cNhanVien& a, const cNhanVien& b) {
		return LonHon(a, b);
	});
	if (it != DSnv.end()) return *it;
	return cNhanVien();
};
// Sắp xếp danh sách nhân viên theo lương tăng dần
void cNhanVienSX::SapXepLuongTangDan() {
	sort(DSnv.begin(), DSnv.end(), [](const cNhanVien& a, const cNhanVien& b) {
		return a.RLuong() < b.RLuong();
	});
};