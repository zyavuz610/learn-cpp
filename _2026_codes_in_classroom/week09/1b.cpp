
#include <iostream>
using namespace std;

class Hesap {
    int sonuc;
public:
    Hesap() { sonuc = 0; }
    void islem(int &x, int dizi[], int y) {
        x += 3;
        dizi[1] += x;
        y += 5;
        sonuc = x + dizi[1] + y;
    }
    void yazdir() {
        cout << "Sonuc: " << sonuc << endl;
    }
};

int main() {
    Hesap h;
    int a = 2, b = 4;
    int sayilar[3] = {1, 3, 5};
    h.islem(a, sayilar, b);
    cout << a << " " << b << " "
         << sayilar[1] << endl;
    h.yazdir();
    return 0;
}