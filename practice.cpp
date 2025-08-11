//viet chuong trinh bac cach xay dung cac ham
//nhap vao mot day so thuc gom n phan tu
//in day ra man hinh 
//tinh trung binh cong cac so am
//dua ra vi tri cac so duong 
//dua ra cac vi tri dat min

#include <iostream>
using namespace std;
	void inputArr(int n,int a[]){
	for(int i=0;i<n;i++){
		cout<<"a["<<i<<"]=";cin>>a[i];
	}
}
	void outputArr(int n,int a[]){
	for(int i=0;i<n;i++){
		cout<<" "<<a[i];
	}
}

	double TBam(int n,int a[]){
		int sum=0;
		int dem=0;
		for(int i=0;i<n;i++){
			if(a[i]<0)
			{
			dem++;
			sum+=a[i];}
		}
		return sum/dem;
	}
	
	void duong(int n,int a[]){
		for (int i=0;i<n;i++){
			if(a[i]>0)
			cout<<" "<<i;
		}
	}
	
	
int main (){
	int n;int a[100];
	cout<<"N = ";cin>>n;
	inputArr(n,a);
	cout<<"Day vua nhap la:";outputArr(n,a);
	cout<<"\nTrung binh cac so am la: "<<TBam(n,a);
	cout<<"\nVi tri cac so duong la:";duong(n,a);
	
}

