//viet chuong trinh thuc hien cac cong viec sau
//nhap mot danh sach lk don gom n nhan vien bang cach them 1 nhan vien vao cuoi danh sach biet rang thong tin cua nhan vien gom (mnv, hoten, namsinh, luong)
//nhap vao 1 nam sinh dua ra danh sach cac nhan vien sinh nam do
//xoa nhan vien cuoi cung trong danh sach hien thi danh sach sau khi xoa di
#include <iostream>
#include <string>
using namespace std;
struct Nhanvien{
	string manv,hoten;
	int namsinh,luong;
};

struct Node{
	Nhanvien *Data;
	Node *pNext;
};

Node *createNode (Nhanvien *s){
	Node *p = new Node;
	p->	Data = s;
	p-> pNext = NULL;
	return p;
}

void createList(Node *&L){
	L = NULL;
}

void Themcuoi(Node *&L, Nhanvien *s) {
    Node *q = createNode(s); 
    if (L == NULL) {
        L = q;
        return;
    }
    Node *p = L;
    while (p->pNext != NULL) p = p->pNext;
    p->pNext = q;
}

void printNode(Node *L){
	Node *p = L;
	cout<<"MNV\tHo ten\tNam Sinh\tLuong"<<endl;
	while (p!=NULL)
	{
		cout<<p->Data->manv<<"\t"<<p->Data->hoten<<"\t"<<p->Data->namsinh<<"\t"<<p->Data->luong<<"\n";
		p = p-> pNext;
	}
}

Nhanvien *inputNV() {
    Nhanvien *NV = new Nhanvien;
    cin.ignore();
    cout << "Ma nhan vien: "; getline(cin, NV->manv);
    cout << "Ho ten: "; getline(cin, NV->hoten);
    cout << "Nam sinh: "; cin >> NV->namsinh;
    cout << "Luong: "; cin >> NV->luong;
    return NV;
}

Node *inputDSNV(Node *&L , int &n, Nhanvien *s)
{
	cout<<"Nhap so Node cua DS n = ";  cin>>n;
	for(int i=1; i<=n; i++)
	{
		cout<<"Nhan vien thu "<<i<<": \n";
		s = inputNV();
		Themcuoi(L,s);
	}
	return L;
}

Node *deleteLast(Node *&L){
	if(L==NULL){
		cout<<"Danh sach rong"<<endl;
		return L;
	}
	
	if(L->pNext==NULL){
		delete L;
		L=NULL;
		cout<<"Da xoa"<<endl;
		return L;	
	}
	
	Node *p=L;
	
	while(p->pNext->pNext!=NULL)
		p=p->pNext;
	
	
	delete p->pNext;
	p->pNext=NULL;
	
	return L;
	
}



void findByYear(Node *&L,int namsinh){
	Node *p = L;
	cout<<"MNV\tHo ten\tNamSinh\tLuong"<<endl;
	while(p!=NULL)
	{	
		if(p->Data->namsinh == namsinh) cout<<p->Data->manv<<"\t"<<p->Data->hoten<<"\t"<<p->Data->namsinh<<"\t"<<p->Data->luong<<"\n";
		p = p-> pNext;
	}
}


int main(){
	int n,namsinh;
	Node *L;
	Nhanvien *s;
	createList(L);
	cout<<"Tao danh sach lien ket\n";
	L = inputDSNV(L,n,s);
	cout<<"**Danh sach lien ket**\n";
	printNode(L);
	cout<<"\nNhap nam sinh muon tim kiem: ";cin>>namsinh;
	findByYear(L,namsinh);
	L = deleteLast(L);
	cout << "\nDanh sach sau khi xoa cuoi:\n";
    printNode(L);
	
}

