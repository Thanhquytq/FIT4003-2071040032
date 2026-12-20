// Chuong 2 - Bai 1: So dam tren moi gallon
#include <iostream>
using namespace std;

int main() {
    double gallon, dam;
    cout << "Nhap so gallon xe chua duoc: ";
    cin >> gallon;
    cout << "Nhap so dam di duoc khi do day xang: ";
    cin >> dam;

    if (gallon > 0 && dam >= 0) {
        double damMoiGallon = dam / gallon;
        cout << "So dam tren moi gallon: " << damMoiGallon << endl;
    } else {
        cout << "Du lieu khong hop le" << endl;
    }
    return 0;
}
