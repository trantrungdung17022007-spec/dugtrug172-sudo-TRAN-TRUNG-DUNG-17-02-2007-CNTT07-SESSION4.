#include <stdio.h>

#include <iostream>
using namespace std;

int main() {
    int ngay, thang, nam;
    cout << "Nhap ngay: ";
    cin >> ngay;
    cout << "Nhap thang: ";
    cin >> thang;
    cout << "Nhap nam: ";
    cin >> nam;

    bool hopLe = true;
    if (thang < 1 || thang > 12) {
        hopLe = false;
    } else {
        int soNgayTrongThang;

        switch (thang) {
            case 1: case 3: case 5: case 7: case 8: case 10: case 12:
                soNgayTrongThang = 31;
                break;
            case 4: case 6: case 9: case 11:
                soNgayTrongThang = 30;
                break;
            case 2:
                if ((nam % 4 == 0 && nam % 100 != 0) || (nam % 400 == 0))
                    soNgayTrongThang = 29;
                else
                    soNgayTrongThang = 28;
                break;
        }

        if (ngay < 1 || ngay > soNgayTrongThang) {
            hopLe = false;
        }
    }

    if (hopLe)
        cout << "Ngay thang nam hop le";
    else
        cout << "Ngay thang nam khong hop le";

    return 0;
} 
