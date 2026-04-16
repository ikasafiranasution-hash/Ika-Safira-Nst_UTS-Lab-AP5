#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Masukkan suku ke berapa (angka): ";
    cin >> n;

    int a = 0, b = 1, fibonacci;

    if (n == 0) {
        cout << "Suku ke 0adalah: 0";
    } else if (n == 1) {
        cout << "Suku ke 1 adalah: 1";
    } else {
        for (int i = 2; i <= n; i++) {
            fibonacci = a + b;
            a = b;
            b = fibonacci;
        }
        cout << "output:" << fibonacci;
        cout << "Suku ke-" << n << " adalah: " << fibonacci;
    }

    return 0;
}