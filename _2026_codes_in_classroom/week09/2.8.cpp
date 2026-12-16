#include <iostream>
using namespace std;

class Sayi {
public:
    int x;
    Sayi(int a = 0) { x = a; }
    Sayi& operator+=(const Sayi& other) {
        x += other.x;
        return *this;
    }
};

int main() {
    Sayi a(3), b(5);
    a += b;
    b += a;
    cout << a.x << " " << b.x << endl;
    return 0;
}