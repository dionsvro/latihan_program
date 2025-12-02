#include <iostream>
#include "coba_fungsi_prototipe.hpp"
using namespace std;

int main() {
    int x = 6, y = 7;
    cout << "Hasil kali: " << kali(x, y) << endl;
    return 0;
}
// g++ coba_main.cpp coba_fungsi_prototipe.cpp -o program
// ./program