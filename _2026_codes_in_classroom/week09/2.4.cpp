#include <iostream>
using namespace std;

class Islem {
public:
    void degistir(int arr[], int &x) {
        arr[1] += x;
        x = arr[1] * 2;
    }
};

int main() {
    int a[3] = {2, 4, 6};
    int x = 3;
    Islem nesne;
    nesne.degistir(a, x);
    cout << a[1] << " " << x << endl;
    return 0;
}