#include <iostream>
using namespace std;

class Sayi {
public:
    int x;
    Sayi(int a = 0) { x = a; }
};

void degistir(Sayi s) {
    s.x += 5;
}

int main() {
    Sayi a(10);
    degistir(a);
    cout << a.x << endl;
    return 0;
}