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
 int sumN(int n,int a[]){
	int s=0;
		for (int i=0;i<n;i++)
			s+=a[i];
	
	
	return s;	
}


double tinhTrungBinhSole(int n,int a[])
		{
			int s=0,d=0;
			for (int i=0;i<n;i++)
				if(a[i]%2!=0)
				{
				s+=a[i];
				d++;
				}
			return 1.0*s/d;
			}
			
bool laSoChinhPhuong(int x) {
	if (x < 0) return false;        
	int can = sqrt(x);              
	return can * can == x;          
}
			
int sumChinhPhuong(int n,int a[]){
	int s=0;
		for (int i=0;i<n;i++)
			if(laSoChinhPhuong(a[i])&&a[i]%2==0)
			s+=a[i];
	return s;
}

bool laSoNguyenTo(int x) {
	if (x < 2) return false;
	for (int i = 2; i <= sqrt(x); i++) {
		if (x % i == 0)
			return false;
	}
	return true;
}

double tinhTrungBinhNguyenTo(int n, int a[]) {
	int s = 0, dem = 0;
	for (int i = 0; i < n; i++) {
		if (laSoNguyenTo(a[i])) {
			s += a[i];
			dem++;
		}
	}
	if (dem == 0) return 0; 
	return 1.0 * s / dem;
}





int main() {
	int n;int a[100];
	cout << "Nhap so phan tu cua day n = ";
	cin >> n;
	inputArr(n, a);
	cout << "Day so vua nhap la: ";
	outputArr(n, a);
	cout<<"Tong cac phan tu cua mang la: ";
	cout<<sumN(n,a)<<endl;
	int s=sumN(n,a);
	cout<<"Trung binh cong cua cac phan tu la: ";
	cout<<1.0*s/n<<endl;
	cout<<"Trung binh cong cac so le trong mang la: ";
	cout<<tinhTrungBinhSole(n,a)<<endl;
	cout<<"Tong cac so chinh phuong la: ";
	cout<<sumChinhPhuong(n,a)<<endl;
	cout<<"Trung binh cong cac so nguyen to trong mang la: ";
	cout<<tinhTrungBinhNguyenTo(n,a);
	
	return 0;
}


