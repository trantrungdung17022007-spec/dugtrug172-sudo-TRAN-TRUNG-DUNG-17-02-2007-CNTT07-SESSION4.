#include <stdio.h>
#include <iostream>
using namespace std;

int main() {
    int a, b, c;
    cout << "Nhap so thu nhat: ";
    cin >> a;
    cout << "Nhap so thu hai: ";
    cin >> b;
    cout << "Nhap so thu ba: ";
    cin >> c;

    if ((c > a && c < b) || (c > b && c < a)) {
        cout << "So thu 3 nam trong khoang giua so 1 va so 2";
    } else {
        cout << "So thu 3 khong nam trong khoang giua so 1 va so 2";
    }

    return 0;
}
 
