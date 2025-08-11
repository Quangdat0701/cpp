#include <iostream>
#include <string>
#include <vector>

using namespace std;

struct Product{
	string id, name;
	double price;
	int amount, year;
};

int findById(vector<Product> products, string id)
{
	for (int i=0; i<products.size(); i++)
		if (products[i].id==id) return i;
	return -1;
}

//Nhap vao thong tin 1 sp
Product inputProduct(){
	Product product;
	cin.ignore();
	
	cout<<"ID: "; getline(cin, product.id);
	
	cout<<"Name: "; getline(cin, product.name);
	
	do {
		cout<<"Price: "; cin>>product.price;
	}while(product.price <0);
	
	do {
		cout<<"Amount: "; cin>>product.amount;
	}while(product.amount <0);
	
	cout<<"Year: "; cin>>product.year;
	
	return product;
}

vector<Product> inputList(vector<Product> &products, int n)
{
	for (int i=0; i<n; i++)
	{
		Product product = inputProduct();
		products.push_back(product);
		cout<<"-----------------------"<<endl;
	}
	return products;
}

void printAll(vector<Product> products)
{
	int i=0;
	cout<<"STT\tMa\tTen\tDon gia\tSo luong\tThanh Tien\tNam SX"<<endl;
	for(Product p : products)
	{
		cout<<i+1<<"\t"<<p.id<<"\t"<<p.name<<"\t"<<p.price<<"\t"<<p.amount<<"\t"<<p.price*p.amount<<"\t"<<p.year<<endl;
		i++;
	}	
}

void printByYear(vector<Product> products, int year)
{
	int i=0;
	cout<<"STT\tMa\tTen\tDon gia\tSo luong\tThanh Tien\tNam SX"<<endl;
	for(Product p : products)
		if(p.year == year){
			cout<<i+1<<"\t"<<p.id<<"\t"<<p.name<<"\t"<<p.price<<"\t"<<p.amount<<"\t"<<p.price*p.amount<<"\t"<<p.year<<endl;
			i++;	
		}
}

vector<Product> insertAfterID(vector<Product> products, int &n, Product product, int k)
{
	products.insert(products.begin()+k+1, product);
	n++;
	return products;
}

vector<Product> RemoveAfterID(vector<Product> products, int &n, int k)
{
	products.erase(products.begin()+k);
	n++;
	return products;
}


int main(){
	int n;
	vector<Product> products;
	
	//1. Nhap vao N>0, va N sp
	do {
		cout<<"N = "; cin>>n;
	} while (n<=0);
	
	products = inputList(products, n);
	
	//2. In dsach sp 
	printAll(products);
	
	//3. Nhap vao 1 year, dua ra sp trong nam
	int year;
	cout<<"Nhap nam san xuat muon tim kiem: "; cin>>year;
	printByYear(products, year);
	
	//4. Nhap sp moi va id, them sp sau id
	cout<<"------------------"<<endl;
	cout<<"Nhap moi san pham sau id"<<endl;
	Product product;
	string id;
	product = inputProduct();
	cin.ignore();
	cout<<"nhap ID muon them san pham sau do: "; getline(cin, id);
	if (findById(products, id) != -1)
		products = insertAfterID(products, n, product, findById(products, id));
	else cout<<"Khong tim thay vi tri sp co id "<<id<<"!"<<endl;

	printAll(products);
	
	//5.RemoveByID
	cout<<"ID: "; getline(cin, id);
	if (findById(products, id) != -1)
		products = RemoveAfterID(products, n, findById(products, id));
	else cout<<"Khong tim thay vi tri sp co id "<<id<<"!"<<endl;
	printAll(products);
	

	
	return 0;
}
