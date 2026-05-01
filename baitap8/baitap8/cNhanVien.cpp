#include "cNhanVien.h"
#include <iostream>
#include <iomanip>
using namespace std;
// Nhập nhân viên
void cNhanVien::Nhap() {
	cout << "Ma nhan vien: ";
	cin >> MaNV;
	cout << "Ho ten:\n";
	cin.ignore();
	getline(cin, HoTen);
	cout << "Ngay sinh (ngay thang nam): ";
	cin >> NgaySinh.ngay >> NgaySinh.thang >> NgaySinh.nam;
	cout << "So san pham da gia cong: ";
	cin >> SoSPDaGiaCong;
}
// Xuất nhân viên
void cNhanVien::Xuat() const {
    // Căn lề trái, độ rộng cố định cho từng cột
    cout << left << setw(15) << MaNV
        << setw(25) << HoTen;
    // In ngày sinh (kết hợp các thành phần thành 1 chuỗi để dễ căn lề)
    string date = to_string(NgaySinh.ngay) + "/" +
        to_string(NgaySinh.thang) + "/" +
        to_string(NgaySinh.nam);
    cout << setw(15) << date;
    // In số sản phẩm
    cout << setw(10) << SoSPDaGiaCong;
	cout << '\n';
}
// Tính lương của nhân viên
double cNhanVien::TinhLuong(double dg) const {
	return luong = dg * SoSPDaGiaCong;
}
// Trả về lương nhân viên
double cNhanVien::RLuong() const {
	return luong;
}
// Trả về ngày sinh
vector<int> cNhanVien::RNgaySinh() const {
	vector<int> ngay = { NgaySinh.ngay, NgaySinh.thang, NgaySinh.nam };
	return ngay;
};