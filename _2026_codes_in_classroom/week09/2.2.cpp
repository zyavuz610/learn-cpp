#include <iostream>
using namespace std;

class Ornek {
public:
    Ornek() { cout << "A"; }
    ~Ornek() { cout << "B"; }
};

int main() {
    Ornek o1;
    { Ornek o2; }
    cout << "C";
    return 0;
}