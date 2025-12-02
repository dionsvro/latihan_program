#include <iostream>
#include "program_modular_sederhana.hpp"

using namespace std;

void tampilMenu() {
    cout << "=== MENU ===\n";
    cout << "1. Tambah\n";
    cout << "2. Kurang\n";
}

int tambah(int a, int b) {
    return a + b;
}

int kurang(int a, int b) {
    return a - b;
}