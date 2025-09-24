#include <iostream>
using namespace std;

int main() {
    int nilai;
    cout << "Masukkan nilai kamu!: "; 
    cin >> nilai;

    if (nilai >= 80 && nilai <= 100) {
        cout << "Nilai A" << endl;
    }
    else if (nilai >= 60 && nilai < 80) {
        cout << "Nilai B" << endl;
    }
    else if (nilai >= 40 && nilai < 60) {
        cout << "Nilai C" << endl;
    }
    else if (nilai >= 20 && nilai < 40) {
        cout << "Nilai D" << endl;
    }
    else if (nilai < 20) {
        cout << "Nilai E" << endl;
    }
    else {
        cout << "Nilai tidak valid" << endl;
    }

    return 0;
}


