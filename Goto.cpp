#include <iostream>
using namespace std;

int main() {

    // goto a;
    // b:
    // cout <<"Ilmu";

    // a : cout <<"Laboratorium";
    // goto b;

    // cout <<"Kpmputer";


    int a = 1;

    x :
    cout << a << endl;
    a++; // 1 increment (1+) = 2

    if( a <= 10){
        goto x;
    }
}