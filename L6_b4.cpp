#include <iostream>
#include <string>
using namespace std;

int main() {
    int n;
    cout << "N = ";
    cin >> n;
    cin.ignore(); 

    string* ds = new string[n];

    for (int i = 0; i < n; i++) {
        cout << "Ten ngon ngu lap trinh thu " << i + 1 << ": ";
        getline(cin, ds[i]);
    }

    int minLen = ds[0].length();
    int minIndex = 0;

    for (int i = 1; i < n; i++) {
        int len = ds[i].length();
        if (len <= minLen) {  // <= d? l?y cái cu?i cùng n?u trùng d? dài
            minLen = len;
            minIndex = i;
        }
    }

    cout << "Ngon ngu ngan nhat cuoi cung la: " << ds[minIndex] << endl;

    delete[] ds;  // gi?i phóng b? nh?
    return 0;
}

