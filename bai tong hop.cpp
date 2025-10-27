#include <stdio.h>
#include <iostream>
#include <ctime>
using namespace std;

int main() {
    int namSinh;
    float diemTB;

    time_t now = time(0);
    tm *ltm = localtime(&now);
    int namHienTai = 1900 + ltm->tm_year;

    cout << "Nhap nam sinh: ";
    cin >> namSinh;
    cout << "Nhap diem trung binh: ";
    cin >> diemTB;

    if (namSinh <= 1900 || namSinh > namHienTai) {
        cout << "Nam sinh khong hop le!" << endl;
        return 0;
    }

    int tuoi = namHienTai - namSinh;
    bool du18 = tuoi >= 18;

    string xepLoai;
    if (diemTB < 5.0)
        xepLoai = "Yeu";
    else if (diemTB < 6.5)
        xepLoai = "Trung binh";
    else if (diemTB < 8.0)
        xepLoai = "Kha";
    else
        xepLoai = "Gioi";

    cout << "\n--- Thong tin sinh vien ---" << endl;
    cout << "Nam sinh: " << namSinh << endl;
    cout << "Tuoi: " << tuoi << " (" << (du18 ? "Da du 18 tuoi" : "Chua du 18 tuoi") << ")" << endl;
    cout << "Diem trung binh: " << diemTB << endl;
    cout << "Xep loai: " << xepLoai << endl;

    return 0;
}
