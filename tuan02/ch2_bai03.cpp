// Chuong 2 - Bai 3: Diem trung binh cua 5 bai kiem tra
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double d1, d2, d3, d4, d5;
    cout << "Nhap diem 5 bai kiem tra: ";
    cin >> d1 >> d2 >> d3 >> d4 >> d5;

    bool hopLe = d1 >= 0 && d1 <= 100 && d2 >= 0 && d2 <= 100 && d3 >= 0 && d3 <= 100
              && d4 >= 0 && d4 <= 100 && d5 >= 0 && d5 <= 100;
    if (hopLe) {
        double trungBinh = (d1 + d2 + d3 + d4 + d5) / 5;
        cout << fixed << setprecision(1);
        cout << "Diem trung binh: " << trungBinh << endl;
    } else {
        cout << "Du lieu khong hop le" << endl;
    }
    return 0;
}
