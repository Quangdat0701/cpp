//Viet chuong trinh cac cach xay dung cac ham su dung cac cau lenh sau (dung vector)
//-Nhap vao 1 danh sach ma cac san pham, viec nhap ket thuc khi nguoi dung an enter
//-Nhap moi 1 ma san pham them vao dau danh sach
//-Nhap moi 1 ma san pham them vao cuoi danh sach
//-Nhap vao ma san pham 1 va ma san pham 2 tim xem trong danh sach co ma san pham 1 khong neu co thi chen san pham 2 sau san pham 1
//-Nhap vao ma san pham tim xem trong danh sach co san pham do khong neu co thi xoa san pham do ra khoi danh sach
#include <iostream>
#include <vector>
#include <string>
#include <sstream> 
using namespace std;

// Nh?p danh sách mã s?n ph?m trên cùng 1 dòng
void nhapDanhSach(vector<string>& ds) {
    cout << "Nhap cac ma san pham:\n";
    string line, ma;
    getline(cin, line); // Nh?p nguyên dòng

    istringstream iss(line); // Tách các t? cách nhau b?ng kho?ng tr?ng
    while (iss >> ma) {
        ds.push_back(ma);
    }
}

// In danh sách
void inDanhSach(const vector<string>& ds) {
    cout << "\nDanh sach hien tai:\n";
    for (const auto& ma : ds) {
        cout << ma << " ";
    }
    cout << endl;
}

void themDau(vector<string>& ds) {
    string ma;
    cout << "\nNhap ma san pham muon them vao dau: ";
    cin >> ma;
    ds.insert(ds.begin(), ma); // chèn vào v? trí d?u tiên
}

// Thêm vào cu?i danh sách
void themCuoi(vector<string>& ds) {
    string ma;
    cout << "\nNhap ma san pham muon them vao cuoi: ";
    cin >> ma;
    ds.push_back(ma); // thêm vào cu?i
}

void chenSauMa(vector<string>& ds) {
    string ma1, ma2;
    cout << "Nhap ma san pham 1: ";
    cin >> ma1;
    cout << "Nhap ma san pham 2 (se chen sau ma1 neu tim thay): ";
    cin >> ma2;

    for (auto it = ds.begin(); it != ds.end(); ++it) {
        if (*it == ma1) {
            ds.insert(it + 1, ma2);
            cout << "Da chen " << ma2 << " sau " << ma1 << endl;
            return;
        }
    }

    cout << "Khong tim thay ma san pham " << ma1 << " trong danh sach.\n";
}


int main() {
    vector<string> danhSach;
    nhapDanhSach(danhSach);
    inDanhSach(danhSach);
    themDau(danhSach);
    inDanhSach(danhSach);

    themCuoi(danhSach);
    inDanhSach(danhSach);
    chenSauMa(danhSach);
    inDanhSach(danhSach);	


}

