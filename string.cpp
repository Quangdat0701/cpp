//cac ham xu lý xau
//viet cac ham thuc hien phep toan xau
//nhap xuat k can ham
//dem xem trong xau có bao nhiêu chu cai
//nhap vao 1 xau moi S,S1 thay the xau s1 tim thây 
//chen vao trc tu gmail.com ky tu @ neu gmail.com xuât hien trong xau mà trc do chua co @ 
//chen ký tu - vao giua 2 so chan có trong xau
//thhaythe cum gmail.com bàng tlu.edu.vn
//dua ra cac tu co trong xau
//chuyen ki tu hoa thanh thuong, thuong thanh hoa
#include <iostream>
#include <string>
using namespace std;

int DemKtu(string str){
	int dem=0;
	for (int i=0;i<str.size();i++){
		if(isalpha(str[i])){
			dem++;
		}
	}
	return dem;
}

void PrintDigit(string str){
	for (int i=0;i<str.size();i++){
		if(isdigit(str[i])){
			cout<<" "<<str[i];
		}
	}
	
}


int main(){
	string str,str1;
	cout<<"Nhap mot xau ki tu:";
	getline(cin,str);
	cout<<"Xau vua nhap la:";
	cout<<str;
	cout<<"\nSo ki tu trong xau la:"<<DemKtu(str);
	cout<<"\nXau can tim la: ";getline(cin,str1);
	
	if(str.find(str1)==-1){
	cout<<"Khong tim thay";
}
else cout<<"Tim thay";
	
	
//	cout<<"\nCac chu so la:";PrintDigit(str);
//	int pos =str.find("gmail.com");
//	cout<<endl;
//	cout<<"Vi tri cua gmail.com la: "<<pos;
//	if(str[pos-1]!='@'||pos==0)
//	str.insert(pos,"@");
//	cout<<str;
}
