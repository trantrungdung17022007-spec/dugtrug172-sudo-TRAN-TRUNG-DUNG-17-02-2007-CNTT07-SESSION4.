#include <stdio.h>
#include <iostream>
using namespace std;

int main() {
    int chiSoCu, chiSoMoi, soDien;
    long tienDien;

    cout << "Nhap chi so cu: ";
    cin >> chiSoCu;
    cout << "Nhap chi so moi: ";
    cin >> chiSoMoi;

    if (chiSoMoi < chiSoCu) {
        cout << "Chi so moi phai lon hon chi so cu!";
        return 0;
    }

    soDien = chiSoMoi - chiSoCu;

    if (soDien < 50) {
        tienDien = soDien * 10000;
    } else if (soDien < 100) {
        tienDien = soDien * 15000;
    } else if (soDien < 150) {
        tienDien = soDien * 20000;
    } else if (soDien < 200) {
        tienDien = soDien * 25000;
    } else {
        tienDien = soDien * 30000;
    }

    cout << "So dien tieu thu: " << soDien << " kWh" << endl;
    cout << "Tien dien phai tra: " << tienDien << " VND";

    return 0;
}
 
