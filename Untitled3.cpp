#include <iostream>

using namespace std;

int *nhap(int *a , int &n){
	cout<<"N = "; cin>>n;
	a=new int[100];
	for(int i=0; i<n; i++){
		cout<<"a["<<i<<"] = ";
		cin>>*(a+i);
		}
	return a;
	}
int *xuat(int *a , int &n){
	for(int i=0; i<n; i++){
		cout<<" "<<*(a+i);
		}

}
void *demAm(int *a , int n){
	int d=0;
	for(int i=0; i<n; i++){
		if(*(a+i)<0)
			d++;

		}
	cout<< d;
}	
int main(){
	int *x,n;
	x=nhap(x,n);
	cout<<"Day A =";xuat(x,n);
	cout<<"\nSo so am trong A: ";demAm(x,n);


}
