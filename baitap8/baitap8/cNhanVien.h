#pragma once
#include <string>
#include <iostream>
#include <vector>
using namespace std;
struct NgayThang {
	int ngay, thang, nam;
};
class cNhanVien {
private:
	int MaNV;
	string HoTen;
	NgayThang NgaySinh;
	int SoSPDaGiaCong;
	mutable double luong;
public:
	void Nhap();
	void Xuat() const;
	double TinhLuong(double dg) const;
	double RLuong() const;
	vector<int> RNgaySinh() const;
};