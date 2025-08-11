#include <iostream>
#include <string>
#include <cmath>
using namespace std;

int *nhap(int *a,int &n){
	cout<<"n=";cin>>n;
	a=new int[100];
	for(int i=0;i<n;i++)
	{
		cout<<"a["<<i<<"]=";cin>>*(a+i);
	}
	return a;
}

int xuat(int *a,int n){
	for(int i=0;i<n;i++){
		cout<<" "<<*(a+i);
	}
}

double *tbc(int *a,int &n){
	int dem=0;
	int sum=0;
	for(int i=0;i<n;i++){
		if(*(a+i)%2==0){
			dem++;
			sum += *(a + i);
		}
	}
	cout<< sum/dem;
}

bool CPcheck(int x){
	if (x <0) return false;
	int can=sqrt(x);
	return can*can==x;
}

int DemCP(int *a,int &n){
	int dem=0;
	for (int i=0;i<n;i++)
{
	if(CPcheck(*(a+i)))
	dem++;
}
	cout<<dem;
}

bool NTcheck(int x){
	if (x<2) return false;
	for (int i=2;i<sqrt(x);i++){
		if(x%i==0)
		return false;
	} 
	return true;
}

void printNT(int *a,int &n){
	for(int i=0;i<=n;i++){
		if(NTcheck(*(a+i)))
		cout<<" "<<*(a+i);
	}
}

void addElement(int &n,int *a,int k,int x)
	{	
		for(int i=n;i>k-1;i--)
		{
			*(a+i)=*(a+i-1);
			
	 } 
	 		*(a+k)=x;
			n++;
	 	}


int main(){
	int n;int k;int x;
	int *a;
	a=nhap(a,n);
	cout<<"Day so vua nhap la:";xuat(a,n);
	cout<<"\nTrung binh cong cac so chan la: ";tbc(a,n);
	cout<<"\nSo cac so chinh phuong trong mang la: ";DemCP(a,n);
	cout<<"\nDay sach cac so nguyen to ";printNT(a,n);
	cout<<"\nNhap k:";cin>>k;
	cout<<"Nhap x:";cin>>x;
	addElement(n,a,k,x);
	cout<<"Day sau khi them la:";xuat(a,n);
	
	return 0;
}
