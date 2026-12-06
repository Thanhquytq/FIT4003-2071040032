// Bai 11: Quang duong voi moi binh xang
#include <iostream>
using namespace std;

int main() {
    double dungTich = 20;       // gallon
    double mpgThanhPho = 23.5;  // dam/gallon trong thanh pho
    double mpgCaoToc = 28.9;    // dam/gallon tren cao toc

    double quangDuongThanhPho = dungTich * mpgThanhPho;
    double quangDuongCaoToc = dungTich * mpgCaoToc;

    cout << "Quang duong trong thanh pho: " << quangDuongThanhPho << " dam" << endl;
    cout << "Quang duong tren cao toc: " << quangDuongCaoToc << " dam" << endl;
    return 0;
}
