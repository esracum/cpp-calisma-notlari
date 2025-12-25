#include <iostream>
using namespace std;

int main(){
    int * dinamikDizi = new int[5];

    for (int i = 0; i < 5; i++)
    {
        dinamikDizi[i] = i * 10;
        cout<< dinamikDizi[1] << endl;
        
    }
 
    delete[] dinamikDizi;

    dinamikDizi = nullptr;
    return 0;  



}