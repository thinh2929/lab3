#include "cArray.h"
#include <iostream>
#include <cmath>
#include <random>
#include <algorithm>
using namespace std;
// Tạo mảng gồm n số ngẫu nhiên
void cArray::CreateArray() {
	cout << "Nhap n = ";
	cin >> n; // Nhập số lượng phần tử của mảng
	aSoNguyen.resize(n);
	random_device rd;
	mt19937 gen(rd());
	uniform_int_distribution<> dis(1, 100); // Random số nguyên từ 1 - 100
	for (int i = 0; i < n; i++) {
		aSoNguyen[i] = dis(gen);
	}
};
// Xuất các phần tử của mảng
void cArray::Output() {
	cout << "[ ";
	for (int i = 0; i < n; i++) {
		cout << aSoNguyen[i];
		if (i != n - 1) cout << ", ";
	}
	cout << " ]\n";
};
// Đếm số phần tử có giá trị bằng x
int cArray::Count(int x) {
	int count = 0;
	for (int num : aSoNguyen) {
		if (num == x) count++;
	}
	return count;
};
// Kiểm tra liệu mảng có tăng không
bool cArray::isIncrease() {
	for (int i = 0; i < n - 1; i++) {
		if (aSoNguyen[i + 1] < aSoNguyen[i]) return false;
	}
	return true;
};
// Tìm số lẻ nhỏ nhất trong mảng
int cArray::minOddNumber() {
	int minOdd = 101;
	for (int num : aSoNguyen) {
		if (num % 2 == 1 && num < minOdd) minOdd = num;
	}
	return minOdd == 101 ? -1 : minOdd;
};
// Kiểm tra x có phải là số nguyên tố không
bool isPrime(int x) {
	if (x < 2) return false;
	if (x == 2) return true;
	if (x % 2 == 0) return false;
	for (int i = 3; i <= sqrt(x); i += 2) {
		if (x % i == 0) return false;
	}
	return true;
}
// Tìm số nguyên tố lớn nhất trong mảng
int cArray::maxPrimeNumber() {
	int maxPrime = -1;
	for (int num : aSoNguyen) {
		if (isPrime(num) && num > maxPrime) maxPrime = num;
	}
	return maxPrime;
};
// Sắp xếp mảng theo thứ tự tăng dần
void cArray::increasingSort() {
	sort(aSoNguyen.begin(), aSoNguyen.end());
};
// Sắp xếp mảng theo thứ tự giảm dần
void cArray::descreasingSort() {
	sort(aSoNguyen.begin(), aSoNguyen.end(), [](int a, int b) { return a > b; });
};