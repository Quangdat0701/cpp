//Nhap n 1 danh sach so thuc 
//tinh trung binh cong cac so am
//tim min va max 
//dua ra vi tri cua cac max
//xoa cac min
//sap xep danh sach theo chieu giam dan
#include <algorithm>

#include <iostream>
#include <vector>
using namespace std;

void nhap(vector<float>& ds, int n) {
    float x;
    for (int i = 0; i < n; i++) {
        cout << "Nhap so thu " << i + 1 << ": ";
        cin >> x;
        ds.push_back(x);
    }
}

void in(const vector<float>& ds) {
    cout << "Danh sach: ";
    for (float x : ds)
        cout << x << " ";
    cout << endl;
}


void tinhTBCAm(const vector<float>& ds) {
    float tong = 0;
    int dem = 0;
    for (float x : ds) {
        if (x < 0) {
            tong += x;
            dem++;
        }
    }

    if (dem == 0)
        cout << "Khong co so am nao.\n";
    else
        cout << "Trung binh cong cac so am: " << tong / dem << endl;
}

// Tìm min và max
void timMinMax(const vector<float>& ds, float& minVal, float& maxVal) {
    minVal = maxVal = ds[0];
    for (float x : ds) {
        if (x < minVal) minVal = x;
        if (x > maxVal) maxVal = x;
    }
}


void viTriMax(const vector<float>& ds, float maxVal) {
    cout << "Vi tri cac phan tu co gia tri max (" << maxVal << "): ";
    for (int i = 0; i < ds.size(); i++) {
        if (ds[i] == maxVal)
            cout << i << " ";
    }
    cout << endl;
}


void xoaMin(vector<float>& ds, float minVal) {
    ds.erase(remove(ds.begin(), ds.end(), minVal), ds.end());
    cout << "Danh sach sau khi xoa min (" << minVal << "): ";
    for (float x : ds)
        cout << x << " ";
    cout << endl;
}

int main() {
    vector<float> danhSach;
    int n;

    cout << "Nhap so luong phan tu: ";
    cin >> n;

    nhap(danhSach, n);
    in(danhSach);

    tinhTBCAm(danhSach);

    float minVal, maxVal;
    timMinMax(danhSach, minVal, maxVal);

    cout << "Gia tri nho nhat: " << minVal << endl;
    cout << "Gia tri lon nhat: " << maxVal << endl;

    viTriMax(danhSach, maxVal);

    xoaMin(danhSach, minVal);

    return 0;
}

