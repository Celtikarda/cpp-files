#include <iostream>
using namespace std;

int topla(int a, int b)
{
    return a + b;
}
int cıkart(int a, int b)
{
    return a - b;
}
int carp(int a, int b)
{
    return a * b;
}
double bol(int a, int b)
{
    return (double)a / b;
}

int main()
{
    int a, b;
    cout << "A:";
    cin >> a;
    cout << "B:";
    cin >> b;
    cout << "Toplama sonucu:" << topla(a, b) << endl;
    cout << "Cıkartma sonucu:" << cıkart(a, b) << endl;
    cout << "Carpma sonucu:" << carp(a, b) << endl;

    if (b != 0)
    {
        cout << "Bolme sonucu:" << bol(a, b) << endl;
    }
    else 
        {
            cout << "B sıfır olamaz.";
        }

    return 0;
}