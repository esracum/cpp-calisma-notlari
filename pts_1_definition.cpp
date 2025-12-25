#include <iostream>

using namespace std;

int main(){
    int sayi = 42;
    int *ptr = &sayi;

    cout << "degiskenin degeri:" << sayi << endl;
    cout << "pointerin adresi:" << &ptr << endl;
    cout << "pointerin tuttugu adres:" << ptr << endl;
    cout << "pointerin tuttugu adresin icindeki deger:" << *ptr << endl; 
    
    *ptr = 100;
    cout << "yeni sayi degeri: "<< sayi << endl;

}