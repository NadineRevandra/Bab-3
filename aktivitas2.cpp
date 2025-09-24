#include <iostream>
using namespace std;

int main() {
    int X;
    cout << "Masukkan sebuah bilangan bulat positif: ";
    cin >> X;

    if (X < 1) {
        cout << "User salah input" << endl;
    }
    else if (X % 2 == 0 && X != 2) {
        cout << "Bukan prima" << endl;
    }
    else if (X % 2 != 0 && X > 1) {
        cout << "Mungkin saja prima" << endl;
    }

    return 0;
}
