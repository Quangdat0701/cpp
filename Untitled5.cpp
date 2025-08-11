#include <iostream>

using namespace std;

double *nhap(double *a , int &n){
	cout<<"N = "; cin>>n;
	a=new double[100];
	for(int i=0; i<n; i++){
		cout<<"A["<<i<<"] = ";
		cin>>*(a+i);
		}
	return a;
	}

void chan(double *a , int &n){
	for(int i=0; i< n; i+=2){
		cout<<" "<<*(a+i);
	}

}
int main(){
	double *x; int n;
	x=nhap(x,n);
	cout<<"Cac phan tu o vi tri chan:";chan(x,n);
	


}
