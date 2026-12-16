#include <iostream>
using namespace std;

class Sayi {
public:
    int x = 5;
    void islem(int a, int &b) {
        x += a;
        b += x;
    }
};

int main() {
    Sayi s;
    int a = 2, b = 3;
    s.islem(a, b);
    cout << s.x << " " << a << " " << b << endl;
    return 0;
}