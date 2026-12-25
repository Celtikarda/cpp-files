#include <iostream>
using namespace std;

int main () {

int a;
int* p=&a;

cout << "A:";
cin>> a;

cout << "Girdiginiz sayi:" << a << endl;
cout << "Girdiğiniz sayının adresi:" << &a << endl;
cout << "*a:" << *p << endl;





    return 0;
}