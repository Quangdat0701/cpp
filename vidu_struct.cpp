#include <iostream>
#include <string>
using namespace std;

struct Sinhvien {
    string masv;
    string hoten;
    float diem;
    string lop;
};

// Nh?p 1 sinh viên
Sinhvien inputSV() {
    Sinhvien sv;
    cout << "Ma sinh vien: ";
    getline(cin, sv.masv);
    cout << "Ho va ten: ";
    getline(cin, sv.hoten);
    cout << "Diem: ";
    cin >> sv.diem;
    cin.ignore(); // ð? ð?c d?ng ti?p theo b?ng getline
    cout << "Lop: ";
    getline(cin, sv.lop);
    return sv;
}

// Nh?p danh sách sinh viên
Sinhvien* inputListSV(int &n) {
    cout << "Nhap so luong sinh vien: ";
    cin >> n;
    cin.ignore(); // Xóa '\n' sau khi nh?p n

    Sinhvien* lssv = new Sinhvien[n];
    for (int i = 0; i < n; i++) {
        cout << "\nNhap thong tin sinh vien thu " << i + 1 << ":\n";
        lssv[i] = inputSV();
    }
    return lssv;
}

// Xu?t danh sách sinh viên
#include <iomanip> // thêm thý vi?n này ð? dùng setw

void outputListSV(Sinhvien* sv, int n) {
    cout << "\nDANH SACH SINH VIEN\n";
    cout << left << setw(15) << "Ma SV"
         << setw(25) << "Ho Ten"
         << setw(10) << "Diem"
         << setw(15) << "Lop" << endl;

    cout << string(65, '-') << endl; // d?ng k? phân cách

    for (int i = 0; i < n; i++) {
        cout << left << setw(15) << sv[i].masv
             << setw(25) << sv[i].hoten
             << setw(10) << fixed << setprecision(2) << sv[i].diem
             << setw(15) << sv[i].lop << endl;
    }
}


int main() {
    int n;
    Sinhvien* ds = inputListSV(n);
    outputListSV(ds, n);

    delete[] ds; // Gi?i phóng b? nh?
    return 0;
}

