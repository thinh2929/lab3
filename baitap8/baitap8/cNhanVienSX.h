#pragma once
#include "cNhanVien.h"
#include <string>
#include <vector>
#include <iostream>
using namespace std;
class cNhanVienSX {
private:
	double DonGia;
	int SoLuongNV;
	vector<cNhanVien> DSnv;
public:
	cNhanVienSX(int sl, double dg) : SoLuongNV(sl), DonGia(dg) { DSnv.resize(SoLuongNV); }
	friend istream& operator >> (istream& is, cNhanVienSX& dsnv);
	friend ostream& operator << (ostream& os, const cNhanVienSX& dsnv);
	cNhanVien LuongThapNhat();
	double TinhTongLuong();
	cNhanVien TuoiCaoNhat();
	void SapXepLuongTangDan();
};