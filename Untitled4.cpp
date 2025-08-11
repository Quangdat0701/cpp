#include <iostream>

using namespace std;

double *nhap(double *a , int &n){
	cout<<"N = "; cin>>n;
	a=new double[100];
	for(int i=0; i<n; i++){
		cout<<"a["<<i<<"] = ";
		cin>>*(a+i);
		}
	return a;
	}

double findMin(double *a , int &n){
	double min=*(a+0);
	for(int i=0; i<n; i++){
		if(*(a+i)<min){
			min=*(a+i);
			}
		}
	cout<<min;
}
int main(){
	double *x; int n;
	x=nhap(x,n);
	cout<<"Gia tri nho nhat trong A: ";findMin(x,n);
	
}
