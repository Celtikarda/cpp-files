#include <iostream>
using namespace std;

void geriSayma(int a) {
    if (a == 0) {
        return;                // a sıfırsa dur
    }
    cout << a << " ";          // a'yı yaz
    geriSayma(a - 1);          // a-1'den devam et
}

int main() {
    geriSayma(5);              // 5 4 3 2 1
    return 0;
}