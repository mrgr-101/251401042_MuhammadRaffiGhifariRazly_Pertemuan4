#include <iostream>
#include <cstdlib>
using namespace std;

int main () {
    system("cls");
    int x;

    cout << "Input sebuah angka: ";
    cin >> x;

    for (int a = x; a <= 10; a++) {
        cout << a << ". Hellow Man" <<endl;
    }
}