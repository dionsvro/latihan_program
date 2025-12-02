#include <iostream>
#include "program_modular_sederhana.hpp"
using namespace std;

int main() {
    tampilMenu();

    int pilih, a, b;
    cout << "Pilih menu: ";
    cin >> pilih;

    cout << "Masukkan angka 1: ";
    cin >> a;
    cout << "Masukkan angka 2: ";
    cin >> b;

    if (pilih == 1) {
        cout << "Hasil: " << tambah(a, b) << endl;
    } else if (pilih == 2) {
        cout << "Hasil: " << kurang(a, b) << endl;
    } else {
        cout << "Pilihan tidak tersedia\n";
    }

    return 0;
}

// g++ program_modular_sederhana_main.cpp program_modular_sederhana.cpp -o program
// ./program