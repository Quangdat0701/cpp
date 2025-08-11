#include <iostream>
#include <cmath>
using namespace std;

void inputArr(int n, int a[]) {
	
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
bool laSoChinhPhuong(int x) {
	if (x < 0) return false;        
	int can = sqrt(x);              
	return can * can == x;          
}
int ChinhPhuong(int n,int a[]){
	int dem=0;
		for (int i=0;i<n;i++)
			if(laSoChinhPhuong(a[i])&&a[i]%2!=0)
			dem++;
	return dem;
}
void AmChan(int n,int a[]){
	int dem=0;
	for (int i=0;i<n;i++){
		if(a[i]<0&&a[i]%2==0)
		dem++
	}
	if(dem=0) cout<<"Day khong co so am chan"
}
int main() {
	int n;int a[100]; 
	cout << "Nhap so phan tu cua day n = ";
	cin >> n;
	inputArr(n, a);
	cout << "Day so vua nhap la: ";
	outputArr(n, a);
	cout<<"So chinh phuong le: ";
	ChinhPhuong(n,a);
	
	return 0;
}


