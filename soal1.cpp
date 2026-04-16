#include <iostream>
using namespace std;

int main() {
    int num, square;

    cout << "Masukkan 1 buah angka: ";
    cin >> num;

    square = num * num;

    int hasil = 0;

    while (square != 0)
    {
        hasil += square % 10;
        square /= 10;
    }

    if (hasil == num)
        cout << num << " Angka Neon";

    else
        cout << num << " Bukan Angka Neon";

    return 0;
}
