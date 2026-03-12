#include <iostream>
using namespace std;
include <cstdlib>

int main() {
    system("cls");
    int a;

    cout << "Masukkan tinggi segitiga: ";
    cin >> a;

    for(int i = 1; i <= a; i++) {
        for(int j = 1; j <= i; j++) {
            cout << "* ";
        }
        cout << endl;
    }

}