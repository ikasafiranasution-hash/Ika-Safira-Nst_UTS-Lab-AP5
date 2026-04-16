#include <iostream>
using namespace std;

int main() {
    int angka, temp, digit;
    int banyakDigit = 0;
    int jumlah = 0;

    cout << "Input: ";
    cin >> angka;

    temp = angka;

    while (temp != 0) {
        temp /= 10;
        banyakDigit++;
    }

    temp = angka;
    int balik = 0;
    while (temp != 0) {
        digit = temp % 10;
        balik = balik * 10 + digit;
        temp /= 10;
    }
    
    cout << "Output: ";

    while (balik != 0) {
        digit = balik % 10;

        int hasil = 1;
        int i = 0;

        while (i < banyakDigit) {
            hasil *= digit;
            cout << digit;
            if (i < banyakDigit - 1) cout << "*";
            i++;
        }

        jumlah += hasil;
        balik /= 10;

        if (balik != 0) cout << " + ";
    }

    cout << " = " << jumlah << endl;


    if (jumlah == angka) {
        cout << "YES, " << angka << " is an Armstrong Number" << endl;
    } else {
        cout << "NO, " << angka << " is not a Armstrong Number" << endl;
    }

    return 0;
}
