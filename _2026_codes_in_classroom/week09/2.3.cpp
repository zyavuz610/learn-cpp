#include <iostream>
using namespace std;

class Ornek {
public:
    void yazdir() {
        static int x = 2;
        x += 3;
        cout << x << " ";
    }
};

int main() {
    Ornek a, b;
    a.yazdir();
    b.yazdir();
    a.yazdir();
    return 0;
}