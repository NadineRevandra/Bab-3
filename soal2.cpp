#include <iostream>
using namespace std;

int main() {
    int pilih;
    double angka1, angka2, hasil;

    cout << "=== Kalkulator Mini ===" << endl;
    cout << "1. Tambah (+)" << endl;
    cout << "2. Kurang (-)" << endl;
    cout << "3. Kali (*)" << endl;
    cout << "4. Bagi (/)" << endl;

    cout << "Mau pilih yang mana (1-4)? ";
    cin >> pilih;

    cout << "Masukkan angka pertama: ";
    cin >> angka1;
    cout << "Masukkan angka kedua: ";
    cin >> angka2;

    switch (pilih) {
        case 1: 
            hasil = angka1 + angka2;
            cout << "Hasilnya: " << hasil << endl;
            break;
        case 2: 
            hasil = angka1 - angka2;
            cout << "Hasilnya: " << hasil << endl;
            break;
        case 3: 
            hasil = angka1 * angka2;
            cout << "Hasilnya: " << hasil << endl;
            break;
        case 4: 
            if (angka2 == 0) {
                cout << "Pembagian dengan nol tidak valid!" << endl;
            } else {
                hasil = angka1 / angka2;
                cout << "Hasilnya: " << hasil << endl;
            }
            break;
        default: 
            cout << "Opsi tidak valid!" << endl;
    }

    return 0;
}

