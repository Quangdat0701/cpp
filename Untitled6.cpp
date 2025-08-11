#include <iostream>

using namespace std;

double *nhap(double *a , int &n){
	cout<<"N = "; cin>>n;
	a=new double[300];
	for(int i=0; i<n; i++){
		cout<<"a["<<i<<"] = ";
		cin>>*(a+i);
		}
	return a;
	}

double findMax(double *a , int &n){
	double min=*(a+0);
	for(int i=0; i<n; i++){
		if(*(a+i)>min){
			min=*(a+i);
			}
		}
	return min;
}

void demMax(double *a , int &n){
	int max=findMax(a,n);
	int dem=0;
	for(int i=0;i<n;i++){
		if(max==*(a+i)){
		dem++;
		}
	
	}
	cout <<dem;
}
int main(){
	double *x; int n;
	x=nhap(x,n);
	cout<<"Gia tri lon nhat cua A: "<<findMax(x,n);
	cout<<"\nSo phan tu co gia tri lon nhat: ";demMax(x,n);
	
}
