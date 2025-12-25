#include <iostream>
using namespace std;

int main(){

    int *ptr = nullptr;

    if (ptr == nullptr){
        cout << "pointer su an bos, icinde adres yok" << endl;

    }
    else{
        cout << "pointerin degeri:" << *ptr << endl ;
        
    }
    
    return 0;
}