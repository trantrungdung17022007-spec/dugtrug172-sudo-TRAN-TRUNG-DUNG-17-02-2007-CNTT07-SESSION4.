#include <stdio.h>
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Nhap mot so nguyen: ";
    cin >> n;

    if (n > 0)
        cout << "So vua nhap la so duong" << endl;
    else if (n < 0)
        cout << "So vua nhap la so am" << endl;
    else
        cout << "So vua nhap la so 0" << endl;

    return 0;
}
