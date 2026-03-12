#include <iostream>
#include <cstdlib>
using namespace std;

int main () {
    system("cls");
    // Laboratorium Ilmu Komputer

    goto a;

    b:
    cout << "Ilmu ";
    goto c;

    a:
    cout << "Laboratorium ";
    goto b;

    c:
    cout << "Komputer ";

    // label :
    // goto label;

    int inc = 1;
    cout <<""<< endl;
    
    x:
    cout << inc << endl;
    inc++;

    if (inc<=10) {
        goto x;
    }
    
}