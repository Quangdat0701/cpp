#include<iostream>
#include<string>
using namespace std;
struct NhanVien{
	string mnv,hoten;
	int namsinh;
	double luong;
};
struct Node{
	NhanVien *data;
	Node *pNext;
};
//tao nut
Node *createNode(NhanVien *s){
	Node *p=new Node;
	p->data=s;
	p->pNext=NULL;
	return p;
}
//tao dslk
void createList(Node *&L){
	L=NULL;
}

Node *insertLast(Node *&L,NhanVien *s){
	Node *p;
	p=createNode(s);
	if(L==NULL)
	  L=p;
	else{
		Node *q=L;
		while(q->pNext!=NULL){
			q=q->pNext;
		}
		q->pNext=p;
	}
	return L;
}
void printNode(Node *L){
	Node *p=L;
	cout<<"ma nhan vien"<<"\t"<<"ho ten" <<"\t"<<"nam sinh"<<"\t"<<"luong"<<endl;
	while(p!=NULL){
		cout<<p->data->mnv<<"\t"<<p->data->hoten<<"\t"<<p->data->namsinh<<"\t"<<p->data->luong<<endl;
		p=p->pNext;
	}
}
NhanVien *input(){
	NhanVien *n=new NhanVien;
	cin.ignore();
	cout<<"Nhap ma nhan vien: ";getline(cin,n->mnv);
	cout<<"Nhap ho ten: ";getline(cin,n->hoten);
	cout<<"Nhap nam sinh: ";cin>>n->namsinh;
	cout<<"Nhap luong: ";cin>>n->luong;
	return n;
}
Node *inputNhanVienList(Node *&L,int &n){
	cout<<"N = ";cin>>n;
	for(int i=0;i<n;i++){
		cout<<"--------------------"<<endl;
		cout<<"Nhap thong tin nhan vien thu "<<i+1<<endl;
		NhanVien *nv=input();
		L=insertLast(L,nv);
		
	}
	return L;
}
void findDate(Node *L,int namsinh){
	Node *p=L;
	cout<<"ma nhan vien"<<"\t"<<"ho ten" <<"\t"<<"nam sinh"<<"\t"<<"luong"<<endl;
	while(p!=NULL){
		if(p->data->namsinh==namsinh){
				cout<<p->data->mnv<<"\t"<<p->data->hoten<<"\t"<<p->data->namsinh<<"\t"<<p->data->luong<<endl;
		}
		p=p->pNext;
	}
}

//xoa nhan vien cuoi cung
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

int main(){
	int n;
	Node *Ls;
	createList(Ls);
	Ls=inputNhanVienList(Ls,n);

//	cin.ignore();
//	cout<<"Nhan nam sinh can tim:";
//	int ns;
//	cin>>ns;
//	findDate(Ls,ns);
//	cout<<"Xoa phan tu cuoi"<<endl;
	Ls=deleteLast(Ls);
	if(Ls!=NULL){
		printNode(Ls);	
	}
	
	return 0;
}
