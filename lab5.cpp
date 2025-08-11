#include <iostream>
using namespace std;

int timM(int n) {
    if (n <= 1) return 0;

    int sum = 0, m;
    for (m = 1; m < n; m++) {
        sum += m;
        if (sum >= n) {
            return m - 1;
        }
    }
    return m; 
}

int main() {
    int n;
    cout << "N = ";
    cin >> n;

    int m = timM(n);

    cout << "m lon nhat = " << m << endl;
    return 0;
}

