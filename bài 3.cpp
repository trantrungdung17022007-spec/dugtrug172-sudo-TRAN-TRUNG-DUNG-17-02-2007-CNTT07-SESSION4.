#include <stdio.h>
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Nhap mot so nguyen: ";
    cin >> n;

    if (n % 3 == 0 && n % 5 == 0) {
        cout << "So vua nhap chia het cho ca 3 va 5";
    } else if (n % 3 == 0) {
        cout << "So vua nhap chia het cho 3";
    } else if (n % 5 == 0) {
        cout << "So vua nhap chia het cho 5";
    } else {
        cout << "So vua nhap khong chia het cho 3 va 5";
    }

    return 0;
} 
