#include <iostream>
#include "cArray.h"
int main() {
	cArray arr;
	int x;
	arr.CreateArray();
	cout << "Mang ngau nhien: ";
	arr.Output();
	cout << "Nhap x = ";
	cin >> x;
	cout << "So gia tri bang " << x << " trong mang: " << arr.Count(x) << '\n';
	if (arr.isIncrease()) cout << "Mang tang dan.\n";
	else cout << "Mang khong tang.\n";
	cout << "So le nho nhat trong mang = " << arr.minOddNumber() << '\n';
	cout << "So nguyen to lon nhat trong mang = " << arr.maxPrimeNumber() << '\n';
	arr.increasingSort();
	cout << "Mang sau khi sap xep tang dan: ";
	arr.Output();
	arr.descreasingSort();
	cout << "Mang sau khi sap xep giam dan: ";
	arr.Output();
	return 0;
}