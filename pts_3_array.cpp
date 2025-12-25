#include <iostream>
using namespace std;

int main(){
    int dizi[] = {10, 20, 30};

    cout << "indis 0 ( dizi[0]):" << *(dizi) << endl;
    cout << "indis 1 ( dizi[1]):" << *(dizi+1) << endl;
    cout << "indis 2 ( dizi[2]):" << *(dizi+2) << endl;


    return 0;
}