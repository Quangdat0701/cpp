Vector
#include <vector>
vector <type> vectorName
vd. vector<string> cars;
vector<string> cars = {"Volvo","BWN","Mazda","Ford"}
for (string car : cars ) cout<<car<<"\n";
cout<<cars[0];
cout<<cars.front();
cout<<cars.back();
cout<<cars.at(1);
cars.push_back("Tesla");//them phan tu cuoi
cars.pop_back();//xoa phan tu cuoi
cars.size()://in ra so phan tu trong vector
cars.begin();//tra ve con tro cua phan tu dau tien
cars.end()-1;//tra ve con tro cua phan tu cuoi cung
cars.insert(cars.begin()+2,"Toyota");//position la con tro dung begin() va end()
cars.erase(cars.begin()+1);// xoa

////////////////////////
Viet chuong trinh cac cach xay dung cac ham su dung cac cau lenh sau (dung vector)
-Nhap vao 1 danh sach ma cac san pham, viec nhap ket thuc khi nguoi dung an enter
-Nhap moi 1 ma san pham them vao dau danh sach
-Nhap moi 1 ma san pham them vao cuoi danh sach
-Nhap vao ma san pham 1 va ma san pham 2 tim xem trong danh sach co ma san pham 1 khong neu co thi chen san pham 2 sau san pham 1
-Nhap vao ma san pham tim xem trong danh sach co san pham do khong neu co thi xoa san pham do ra khoi danh sach

///////////////////////
Nhap n 1 danh sach so thuc 
tinh trung binh cong cac so am
tim min va max 
dua ra vi tri cua cac max
xoa cac min
sap xep danh sach theo chieu giam dan
