#include <iostream>
using namespace std;

class DiziIslem {
    int toplam;
public:
    DiziIslem() { toplam = 0; }
    void hesapla(int dizi[], int boyut, int &sayi) {
        for (int i = 0; i < boyut; i++) {
            dizi[i] += i;
            toplam += dizi[i];
        }
        sayi += toplam;
    }
    void yazdir() {
        cout << "Toplam: " << toplam << endl;
    }
};

int main() {
    int a[5] = {2, 4, 6, 8, 10};
    int x = 3;
    DiziIslem nesne;
    nesne.hesapla(&a[1], 3, x);
    for (int i = 0; i < 5; i++)
        cout << a[i] << " ";
    cout << endl << "x: " << x << endl;
    nesne.yazdir();
    return 0;
}