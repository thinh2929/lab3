#pragma once
#include "Diem.h"
#include <vector>
#include <iostream>
using namespace std;

class cDaGiac {
private:
	int iSoDiem;
	vector<Diem> aDiem;
public:
	cDaGiac(int n) : iSoDiem(n), aDiem(n) {};
	void Nhap();
	void Xuat();
	int LoaiDaGiac();
	double TinhCanh(const Diem& a, const Diem& b);
	double TinhChuVi();
	double TinhDienTich();
	void TinhTien(double a, double b);
	void Quay(double deg);
	void ThuPhong(double k);
};