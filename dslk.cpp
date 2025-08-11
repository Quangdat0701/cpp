//danh dach lien ket
//tao cau truc tu chon sv gom masv hoa ten lop diem 
//tao danh sach lien ket don de luu tru n sv vao danh sach
//1. nhap  lop in ra danh sach sv lop do
//2. in ra danh sach sv dat diem max
//3. nhap moi 1 sv them sv vao dau ds
//4. nhap moi 1 vitri k xoa sv sau k
//5. sap xep ds sv theo chieu giam

#include <iostream>
#include <string>
using namespace std;
//L ki hieu danh sach lien kiet
//p ki hieu cho 1 node
//pNext ki hieu con tro tiep
//Data du lieu
struct Sinhvien{
	string masv,lop,hoten;
	double diem;
};

struct Node {
	Sinhvien *Data;
	Node *pNext;
};

Node *createNode (Sinhvien *s){
	Node *p = new Node;
	p->Data =s;
	p->	pNext =NULL;
	return p;
}

void createList(Node *&L){
	L=NULL;
}

void insertFirst(Node *&L, Sinhvien *s) {
    Node *p = createNode(s);
    if (L == NULL) {
        L = p;
    }
    else {
        p->pNext = L;
        L = p;
    }
}

void printNode (Node *L){
	Node *p=L;
	while(p!=NULL)
	{
		cout<<p->Data->hoten<<"\t"<<p->Data->masv<<"\t"<<p->Data->lop<<"\t"<<p->Data->diem<<"\n";
		p=p->pNext;	
	}	
}

Sinhvien* inputOneSinhVien() {
    Sinhvien *s = new Sinhvien;
    fflush(stdin);                         
    cout << "Ho va ten: ";   getline(cin, s->hoten);
    cout << "Lop: ";         getline(cin, s->lop);
    cout << "Ma sinh vien: ";getline(cin, s->masv);
    cout << "Diem: ";        cin >> s->diem;
    cin.ignore();                           
    return s;
}

Node *InputSinhvien(Node *&L,int &n,Sinhvien *s){
	cout<<"Nhap so Node cua DS n = ";cin>>n;
	for (int i=1;i<=n;i++)
	{
		s= new Sinhvien;
		s = inputOneSinhVien();
		insertFirst(L,s);
	}
	return L;
}

void printByClass(Node *L,string lop){
	Node *p = L;
    cout << "\nDanh sach sinh vien lop " << lop << ":\n";
    bool found = false;
    while (p != NULL) {
        if (p->Data->lop == lop) {
            cout << p->Data->hoten << "\t"
                 << p->Data->masv   << "\t"
                 << p->Data->diem   << "\n";
            found = true;
        }
        p = p->pNext;
    }
    if (!found) {
        cout << "Khong co sinh vien nao thuoc lop " << lop << "!\n";
    }
}

int main(){
	int n;
	Node *L;
	Sinhvien *s;
	string lop;
	createList(L);
	cout<<"Tao danh sach lien ket\n";
	L=InputSinhvien(L,n,s);
	cout<<"Danh sach cac sinh vien la: \n";
	printNode(L);
	cout<<"Nhap lop can tim:";getline(cin, lop);
	printByClass(L,lop);
	return 0;
}
