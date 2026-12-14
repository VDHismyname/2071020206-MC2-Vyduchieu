#include <iostream>

using namespace std;

int main() {
    double d1, d2, d3, d4, d5;

    cout << "Nhap diem 5 bai kiem tra: ";
    cin >> d1 >> d2 >> d3 >> d4 >> d5;

    double tb = (d1 + d2 + d3 + d4 + d5) / 5.0;
    int lamTron = (int)(tb * 10 + 0.5);

    int phannguyen = lamTron / 10;
    int phanthapphan = lamTron % 10;

    cout << "Diem trung binh la: " << phannguyen << "." << phanthapphan << endl;

    return 0;
}