#include <iostream>
using namespace std;

int main () {

int dizi[5]={10,20,30,40,50}; //Dizi tanımlandı.

int* p=dizi; //Diziyi 

for(int i=0;i<5;i++){
 
cout << "Dizi sıralaması:" << *(p+i) << endl;
}

return 0;
}