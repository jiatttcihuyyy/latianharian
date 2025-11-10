#include <iostream>
using namespace std;

void tambah(int a, int b) {
    cout << "Hasil penjumlahan: " << a + b << endl;
}

void kurang(int a, int b) {
    cout << "Hasil pengurangan: " << a - b << endl;
}

void kali(int a, int b) {
    cout << "Hasil perkalian: " << a * b << endl;
}

void bagi(int a, int b) {
    if (b != 0)
        cout << "Hasil pembagian: " << (float)a / b << endl;
    else
        cout << "Error: tidak bisa dibagi 0!" << endl;
}

int main() {
    int x, y;
    cout << "Masukkan dua angka: ";
    cin >> x >> y;

    cout << endl;
    tambah(x, y);
    kurang(x, y);
    kali(x, y);
    bagi(x, y);
}
