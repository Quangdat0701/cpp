#include <iostream>
using namespace std;


int *nhap(int *a,int &n){
	cout<<"N = ";cin>>n;
	a=new int[100];
	for(int i=0;i<n;i++){
		cout<<"a["<<i<<"] = ";cin>>*(a+i);
	}
	return a;
}

void xuat(int *a,int n){
	for (int i=0;i<n;i++){
		cout<<" "<<*(a+i);
	}
}

int DemAm(int *a,int n){
	int dem=0;
	for(int i=0;i<n;i++){
		if(*(a+i)<0)
		dem++;
	}
	return dem;
}

	
	
int main(){
	int n;int *a;
	a=nhap(a,n);
	cout<<"Day A =";xuat(a,n);
	cout<<"\nSo so am trong A: "<<DemAm(a,n);
	
	}
