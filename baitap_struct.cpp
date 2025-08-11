//Viet chuong trinh tao 1 cau truc SinhVien gom masv hoten diem lop
//Tao 1 con tro cau truc SinhVien gom n sinh vien
//Dua danh sach nguoi nhap ra man hinh
//Nhap vao 1 lop dua ra danh sach cac sinh vien thuoc lop do
//Dua ra sinh vien co diem cao nhat
//Nhap vao 1 ma lop dua ra danh sach sinh vien co diem nho nhat trong lop do
//Dem xem co bao nhieu sinh vien dat diem A
//Nhap vao 1 sinh vien moi va 1 chi so k dua sinh vien do vao sau vi tri k
//Nhap vao 1 ma sinh vien xoa sinh vien do khoi danh sach

#include <iostream>
#include <string>
using namespace std;

struct Sinhvien{
	string masv;
	string hoten;
	float diem;
	string lop;
};

Sinhvien* nhapStruct(int &n){
	cout<<"N= ";cin>>n;
	Sinhvien *sv=new Sinhvien [n];
	cin.ignore();
	for (int i=0;i<n;i++){
		cout<<"Nhap sinh vien "<<i+1<<endl;
		cout<<"Ma sinh vien:";getline(cin,(sv+i)->masv);
		cout<<"Ho va ten:";getline(cin,(sv+i)->hoten);
		cout<<"Diem:";cin>>(sv+i)->diem;
		cin.ignore();
		cout<<"Lop:";getline(cin,(sv+i)->lop);
	}
	return sv;
}

void xuatStruct(Sinhvien *sv,int n){
	cout<<"Danh sach cac sinh vien la:";
	for (int i=0;i<n;i++){
		cout<<"\nSinh vien "<<i+1;//<<"\nMa sinh vien: "<<(sv+i)->masv<<"\nHo va ten "<<(sv+i)->hoten<<"\nDiem: "<<(sv+i)->diem<<"\nLop: "<<(sv+i)->lop;
	}	
}

void PrintSV(Sinhvien *sv,int n){
	string lop;
	cout<<"\nNhap lop: ";getline(cin,lop);
	cout<<"Danh sach sinh vien thuoc lop "<<lop<<" la:";
	for(int i=0;i<n;i++){
		if ((sv+i)->lop == lop)
		cout<<" "<<(sv+i)->hoten;
	}
}

void Maxdiem(Sinhvien *sv,int n){
	int max=0;
	for (int i=0;i<n;i++){
		if((sv+i)->diem > (sv+max)->diem)
		max=i;
	}
	cout<<"\nSinh vien co diem cao nhat la: "<<(sv+max)->hoten<<" ma sinh vien "<<(sv+max)->masv;
}

void Minlop(Sinhvien *sv,int n){
	string lop;
	cout<<"\nNhap lop: ";getline(cin,lop);
	int min=0;
	for (int i=0;i<n;i++){
		if((sv+i)->diem < (sv+min)->diem && (sv+i)->lop == lop)
		min=i;
	}
	cout<<"Sinh vien co diem thap nhat trong lop "<<lop<<"la: "<<(sv+min)->hoten<<" ma sinh vien "<<(sv+min)->masv;
}

void demA(Sinhvien *sv,int n){
	int dem=0;
	for (int i=0;i<n;i++){
		if((sv+i)->diem>=8.5){
			dem++;
		}
	}
	cout<<"\nCo "<<dem<<" ban sinh vien co diem A";
}

int main(){
	int n;
	Sinhvien* sv = nhapStruct(n);
	xuatStruct(sv,n);
	PrintSV(sv,n);
	Maxdiem(sv,n);
	Minlop(sv,n);
	demA(sv,n);
	
	

}
