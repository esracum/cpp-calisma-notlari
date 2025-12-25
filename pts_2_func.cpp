#include <iostream>
using namespace std;

void ikiKatinaCikar(int *p){
    *p = *p * 2;
}

int main(){
    int sayi = 10;
    ikiKatinaCikar(&sayi);

    cout << "sonuc:" << sayi << endl;

    return 0;
}