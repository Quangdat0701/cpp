//tao cau truc contro sinhvien(msv, ho ten, lop, diem)
//tao danh sach lien ket don de luu tru n sinh vien vao trong danh sach
//nhap lop in ra danh sach sinh vien thuoc lop do
//in ra danh sach dat diem cao nhat
//nhap moi 1 sinh vien them sinh vien vao dau danh sach
//nhap moi 1 vi tri k xoa sv sau vi tri k
//sap xep danh sach sinh vien theo chieu giam dan

#include<iostream>
#include<string>
using namespace std;

//tao cau truc
struct Sinhvien {
	string msv,name,lop;
	double mark;
};


//tao cau truc nut
struct Node{
	Sinhvien *Data;
	Node*pNext;
};

//tao nut moi
Node *createNode(Sinhvien *s){
	Node *p = new Node;
	p -> Data = s;
	p -> pNext = NULL;
	return p;
}

//tao danh sach lien ket
void createList(Node *&L){
	L = NULL;
}

//them vao dau danh sach
void insertFirst(Node *&L, Sinhvien *s )
{
	Node * p;
	p = createNode(s);
	if(L == NULL) L = p;
	else{
		p -> pNext = L;
		L=p;
	}
}

//duyet danh sach
void printNode(Node *L){
	Node *p = L;
	cout<<"MSV\tHo ten\tLop\tDiem"<<endl;
	while (p!=NULL)
	{
		cout<<p->Data->msv<<"\t"<<p->Data->name<<"\t"<<p->Data->lop<<"\t"<<p->Data->mark<<"\n";
		p = p-> pNext;
	}
}

////nhap vao thong tin 1 sinh vien
Sinhvien *inputSV() {
    Sinhvien *SV = new Sinhvien;
    cin.ignore();
    cout << "Ma sinh vien: "; getline(cin, SV->msv);
    cout << "Ho ten: "; getline(cin, SV->name);
    cout << "Lop: "; getline(cin, SV->lop);
    cout << "Diem: "; cin >> SV->mark;
    return SV;
}

Node *inputDSSV(Node *&L , int &n, Sinhvien *s)
{
	cout<<"Nhap so Node cua DS n = ";  cin>>n;
	for(int i=1; i<=n; i++)
	{
		cout<<"Sinh vien thu "<<i<<": \n";
		s = inputSV();
		insertFirst(L,s);
	}
	return L;
}

double finddiemMax(Node *L){
	double maxMark = 0;
	Node *p = L;
	while (p!= NULL){
		if(p->Data->mark > maxMark) maxMark = p->Data->mark;
		p = p->pNext;
	}
	return maxMark;
}

void dsmaxMark(Node *L){
	double maxMark = finddiemMax(L);
	cout<<"Danh sach sinh vien dat diem cao nhat\n";
	cout<<"MSV\tHo ten\tLop\tDiem"<<endl;
	Node *p =L;
	while(p!=NULL)
	{	
		if(p->Data->mark == maxMark) cout<<p->Data->msv<<"\t"<<p->Data->name<<"\t"<<p->Data->lop<<"\t"<<p->Data->mark<<"\n";
		p = p-> pNext;
	}
}


Node *themSv(Node *&L){
	cout<<"Nhap thong tin sinh vien moi\n";
	Sinhvien *s= inputSV();
	insertFirst(L,s);
	return L;
}

//xoa phan tu 
Node *deltaiK(Node *&L, int k){
	Node *p =L;
	if(L = NULL) return 0;
	else{
		for(int i=0; i<k; i++)
		L = p->pNext;
		delete p;
	}
	return L;
}

int main(){
	int n;
	Node *L;
	Sinhvien *s;
	createList(L);
	cout<<"Tao danh sach lien ket\n";
	L = inputDSSV(L,n,s);
//	cout<<"**Danh sach lien ket**\n";
//	printNode(L);
//	
	dsmaxMark(L);
	
	L = themSv(L);
	cout<<"Danh sach sau khi them sv\n";
	printNode(L);
	return 0;
}
