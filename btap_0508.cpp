// viet chuong trinh tao 1 cau truc product(ID,Name, Price, Amount, Year)
// a. nhap vao so nguyen duong n 
// b. hien thi danh sach san pham gom ID,Name,Price,Amount, Year,Total
// c. nhap vao 1 nam san xuat dua ra cac san pham san xuat trong nam do
// d. nhap vao 1 san pham moi , nhap vao ID san pham , them san pham do vao sau san pham co ID vua nhap
// e. nhap vao 1 ma san pham ID , xoa san pham do khoi danh sach
// g. in ra danh sach cac san pham co Amount min
// h. sort giam dan Amount
//(dung vector)

#include <iostream>
#include <vector>
#include <string>
#include <iomanip>
using namespace std;

struct Product{
	string Id,Name;
	int Amount, Year;
	double Price;
	
	double Total() const {
        return Price * Amount;
    }
};

Product input(){
	Product p;
	cout<<"Nhap ID: ";getline(cin,p.Id);
	cout<<"Nhap ten: ";getline(cin,p.Name);
	cout<<"Nhap gia: ";cin>>p.Price;
	cout<<"Nhap so luong: ";cin>>p.Amount;
	cout<<"Nhap nam san xuat: ";cin>>p.Year;
	cin.ignore();
	return p;
}

void displayProducts(const vector<Product>& products) {
    cout << left << setw(10) << "ID"
         << setw(20) << "Ten"
         << setw(10) << "Gia"
         << setw(10) << "SoLuong"
         << setw(10) << "Nam"
         << setw(10) << "TongTien" << endl;

    for (const auto& p : products) {
        cout << left << setw(10) << p.Id
             << setw(20) << p.Name
             << setw(10) << fixed << setprecision(2) << p.Price
             << setw(10) << p.Amount
             << setw(10) << p.Year
             << setw(10) << fixed << setprecision(2) << p.Total() << endl;
    }
}

void displayProductsByYear(const vector<Product>& products, int searchYear) {
	
    vector<Product> filtered;

    for (const auto& p : products) {
        if (p.Year == searchYear) {
            filtered.push_back(p);
        }
    }

    if (filtered.empty()) {
        cout << "\nKhong co san pham nao san xuat trong nam " << searchYear << ".\n";
    } else {
        cout << "\nCac san pham san xuat trong nam " << searchYear << ":\n";
        displayProducts(filtered); 
    }
}

void InsertProduct(const vector<Product>& products){
	int id;
	cout<<"ID muon nhap ";cin>>id;
	Product p = input();
	products.insert(products.begin()+id+1,p);
	
	
}

int main(){
	vector<Product> products;
	int n;
	cout<<"Nhap N: ";cin>>n;
	cin.ignore();
	for (int i=0;i<n;i++){
		cout<<"Nhap san pham "<<i+1<<"\n";
		Product p = input();
        products.push_back(p);
	}
	
	displayProducts(products);
	int searchYear;
	cout << "\nNhap nam san xuat can tim: ";
	cin >> searchYear;

	displayProductsByYear(products, searchYear);
	
	InsertProduct(products);
	displayProducts(products);
	
	
	
	return 0;

}
