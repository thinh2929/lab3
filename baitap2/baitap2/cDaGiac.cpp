#include "cDaGiac.h"
#include "Diem.h"
#include <cmath>
#include <iostream>
using namespace std;

// Nhập các điểm của Đa Giác 
void cDaGiac::Nhap() {
	for (int i = 1; i <= iSoDiem; i++) {
		cout << "Nhap diem thu " << i << " (x, y): ";
		aDiem[i - 1].Nhap();
	}
}
// Xuất ra các điểm của Đa Giác
void cDaGiac::Xuat() {
	for (int i = 1; i <= iSoDiem; i++) {
		cout << "Diem thu " << i << " (x, y): ";
		aDiem[i - 1].Xuat();
	}
}
// Tích có hướng
double cross_product(Diem a, Diem b, Diem c) {
	return (b.x - a.x) * (c.y - b.y) - (b.y - a.y) * (c.x - b.x);
}
bool isConvex(const vector<Diem>& p) {
	int n = p.size();
	if (n < 3) return false;

	bool hasPositive = false;
	bool hasNegative = false;

	for (int i = 0; i < n; i++) {
		// Lấy 3 điểm liên tiếp
		Diem A = p[i];
		Diem B = p[(i + 1) % n];
		Diem C = p[(i + 2) % n];

		double cp = cross_product(A, B, C);

		if (cp > 0) hasPositive = true;
		else if (cp < 0) hasNegative = true;

		// Nếu xuất hiện cả dấu dương và âm thì là đa giác lõm
		if (hasPositive && hasNegative) return false;
	}
	return true;
}
// Kiểm tra loại Đa Giác
int cDaGiac::LoaiDaGiac() {
	if (iSoDiem < 3) return -1; // Không phải đa giác
	bool loi = isConvex(aDiem); // Hàm dùng tích có hướng
	if (!loi) return 1; // Đa giác lõm
	if (iSoDiem == 3) return 3; // Tam giác
	if (iSoDiem == 4) return 4; // Tứ giác
	return 2; // Đa giác lồi
};
// Tính cạnh AB
double cDaGiac::TinhCanh(const Diem& a, const Diem& b) {
	return sqrt(pow(abs(a.x - b.x), 2) + pow(abs(a.y - b.y), 2)); // Tính độ dài từ điểm a đến b
};
// Tính chu vi Đa Giác
double cDaGiac::TinhChuVi() {
	double cv = 0.0;
	for (int i = 0; i < iSoDiem; i++) {
		cv += TinhCanh(aDiem[i], aDiem[(i + 1) % iSoDiem]);
	}
	return cv;
};
// Tính diện tích Đa Giác
double cDaGiac::TinhDienTich() {
	double area = 0.0;
	for (int i = 0; i < iSoDiem; i++) {
		// j là chỉ số của điểm kế tiếp
		int j = (i + 1) % iSoDiem;

		// Cộng dồn (xi * yj) và trừ đi (xj * yi)
		area += aDiem[i].x * aDiem[j].y;
		area -= aDiem[j].x * aDiem[i].y;
	}
	// Lấy giá trị tuyệt đối và chia 2
	return abs(area) / 2.0;
};
void cDaGiac::TinhTien(double a, double b) {
	for (int i = 0; i < iSoDiem; i++) {
		aDiem[i].x += a; // Tịnh tiến x
		aDiem[i].y += b; // Tịnh tiến y
	}
};
// Quay Đa Giác một góc deg độ quanh gốc tọa độ
void cDaGiac::Quay(double deg) {
	// Hằng số PI
	const double PI = 3.14159265358979323846;
	// Đổi độ thành radian
	double rad = deg * (PI / 180.0);
	for (int i = 0; i < iSoDiem; i++) {
		double x_old = aDiem[i].x;
		double y_old = aDiem[i].y;

		aDiem[i].x = x_old * cos(rad) - y_old * sin(rad);
		aDiem[i].y = x_old * sin(rad) + y_old * cos(rad);
	}
};
// Thu phóng Đa Giác k lần so với gốc tọa độ
void cDaGiac::ThuPhong(double k) {
	for (int i = 0; i < iSoDiem; i++) {
		aDiem[i].x = aDiem[i].x * k;
		aDiem[i].y = aDiem[i].y * k;
	}
};