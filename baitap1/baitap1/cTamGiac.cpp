#include "cTamGiac.h"
#include <iostream>
#include <cmath>
using namespace std;
// Nhập tam giác
void cTamGiac::Nhap() {
	cout << "Nhap diem A(x,y): ";
	pA.Nhap();
	cout << "Nhap diem B(x,y): ";
	pB.Nhap();
	cout << "Nhap diem C(x,y): ";
	pC.Nhap();

	// Tính các cạnh của tam giác
	canhA = TinhCanh(pB, pC);
	canhB = TinhCanh(pA, pC);
	canhC = TinhCanh(pA, pB);
}
// Xuất tam giác
void cTamGiac::Xuat() {
	cout << "Tam Giac Gom Cac Diem:\n";
	cout << "Diem A: ";
	pA.Xuat();
	cout << "Diem B: ";
	pB.Xuat();
	cout << "Diem C: ";
	pC.Xuat();
}
// Tính cạnh tam giác
double cTamGiac::TinhCanh(const Diem &a, const Diem &b) {
	return (sqrt(pow(a.x - b.x, 2) + pow(a.y - b.y, 2)));
}
// Kiểm tra loại tam giác
int cTamGiac::LoaiTamGiac() {
	if (!(canhA + canhB > canhC && canhB + canhC > canhA && canhA + canhC > canhB)) {
		return -1; // Không phải tam giác
	}
	if (canhA == canhB && canhB == canhC) return 1; // Tam giác đều
	else if (canhA == canhB || canhA == canhC || canhB == canhC) return 2; // Tam giác cân
	else if (sqrt(pow(canhA, 2) + pow(canhB, 2)) == canhC || sqrt(pow(canhA, 2) + pow(canhC, 2)) == canhB || sqrt(pow(canhB, 2) + pow(canhC, 2)) == canhA) return 3; // Tam giác vuông
	else if (canhA + canhB > canhC && canhB + canhC > canhA && canhA + canhC > canhB) return 4; // Tam giác thường
}
// Tính chu vi tam giác
double cTamGiac::TinhChuVi() {
	if (LoaiTamGiac() != -1) // Kiểm tra có phải tam giác không
		return canhA + canhB + canhC;
	else {
		cout << "Khong phai tam giac.\n";
		return 0;
	}
}
// Tính diện tích tam giác
double cTamGiac::TinhDienTich() {
	if (LoaiTamGiac() != -1) { // Kiểm tra có phải tam giác không
		double p = (canhA + canhB + canhC) / 2.0;
		return sqrt(p * (p - canhA) * (p - canhB) * (p - canhC));
	}
	else {
		cout << "Khong phai tam giac.\n";
		return 0;
	}
}
// Tịnh tiến tam giác
void cTamGiac::TinhTien(double a, double b) {
	if (LoaiTamGiac() != -1) { // Kiểm tra có phải tam giác không
		// Tịnh tiến điểm A
		pA.x = pA.x + a;
		pA.y = pA.y + b;
		// Tịnh tiến điểm B
		pB.x = pB.x + a;
		pB.y = pB.y + b;
		// Tịnh tiến điểm C
		pC.x = pC.x + a;
		pC.y = pC.y + b;
	}
	else {
		cout << "Khong phai tam giac.\n";
	}
}
// Quay điểm quanh gốc tọa độ
void QuayDiem(Diem& p, double rad) {
	double x_old = p.x;
	double y_old = p.y;
	p.x = x_old * cos(rad) - y_old * sin(rad);
	p.y = x_old * sin(rad) + y_old * cos(rad);
}
// Quay tam giác quanh gốc tọa độ
void cTamGiac::Quay(double deg) {
	if (LoaiTamGiac() != -1) { // Kiểm tra có phải tam giác không
		// Hằng số PI
		const double PI = 3.14159265358979323846;
		// Đổi độ thành radian
		double rad = deg * (PI / 180.0);
		// Xoay điểm A
		QuayDiem(pA, rad);
		// Xoay điểm B
		QuayDiem(pB, rad);
		// Xoay điểm C
		QuayDiem(pC, rad);
	}
	else {
		cout << "Khong phai tam giac.\n";
	}
}
// Thu phóng tam giác so với gốc tọa độ
void cTamGiac::ThuPhong(double k) {
	if (LoaiTamGiac() != -1) { // Kiểm tra có phải tam giác không
		// Thu phóng điểm A
		pA.x = pA.x * k;
		pA.y = pA.y * k;
		// Thu phóng điểm B
		pB.x = pB.x * k;
		pB.y = pB.y * k;
		// Thu phóng điểm C
		pC.x = pC.x * k;
		pC.y = pC.y * k;
	}
	else {
		cout << "Khong phai tam giac.\n";
	}
}