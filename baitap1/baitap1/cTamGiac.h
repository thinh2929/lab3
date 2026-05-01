#pragma once
#include "Diem.h"

class cTamGiac {
private:
	Diem pA, pB, pC;
	double canhA, canhB, canhC;
public:
	void Nhap();
	void Xuat();
	int LoaiTamGiac();
	double TinhCanh(const Diem &a, const Diem &b);
	double TinhChuVi();
	double TinhDienTich();
	void TinhTien(double a, double b);
	void Quay(double deg);
	void ThuPhong(double k);
};