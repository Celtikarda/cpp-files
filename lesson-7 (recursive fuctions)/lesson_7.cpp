#include <iostream>
using namespace std;

int fakt(int a){
 if (a<=1){
    return 1;
}
 return a*fakt(a-1);
    }

int main () {
int a;

 cout << "A:";
 cin >> a;

 cout << "Faktoriyel sonucu:" << fakt(a) << endl;




    return 0;
}