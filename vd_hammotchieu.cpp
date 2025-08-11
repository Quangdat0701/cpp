#include <iostream>
using namespace std;

void inputArr(int &n, int a[]) {
	cout << "Nhap so phan tu cua day n = ";
	cin >> n;
	for (int i = 0; i < n; i++) {
		cout << "a[" << i << "] = ";
		cin >> a[i];
	}
}

void outputArr(int n, int a[]) {
	for (int i = 0; i < n; i++) {
		cout << a[i] << " ";
	}
	cout << endl; 
}

int main() {
	int n;int a[100]; 
	inputArr(n, a);
	cout << "Day so vua nhap la: ";
	outputArr(n, a);
	return 0;
}


