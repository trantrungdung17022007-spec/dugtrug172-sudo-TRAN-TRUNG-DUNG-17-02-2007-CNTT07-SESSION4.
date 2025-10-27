#include <stdio.h>
#include <iostream>
using namespace std;

int main() {
    int a, b, c;
    cout << "Nhap canh a: ";
    cin >> a;
    cout << "Nhap canh b: ";
    cin >> b;
    cout << "Nhap canh c: ";
    cin >> c;

    if (a + b > c && a + c > b && b + c > a) {
        cout << "La 3 canh tam giac";
    } else {
        cout << "Khong phai 3 canh tam giac";
    }

    return 0;
}
 
