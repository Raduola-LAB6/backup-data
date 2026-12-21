#include <iostream>
using namespace std;

int main() 
{
   int data[3] = {5, 15, 10};
    int *tunjuk = data; //tunjuk menunjuk ke alamat pertama dari array data

    // cout <<*tunjuk << endl; //mengakses nilai pertama dari array data
    // cout << *(tunjuk + 1) << endl; //mengakses nilai kedua dari array data
    // cout << *(tunjuk + 2) << endl; //mengakses nilai ketiga dari array data
    // cout<<*tunjuk << endl; //mengakses nilai ketiga dari array data
    for (int i = 0; i < 3; i++) 
    {
        
        cout << *tunjuk << endl; //mengakses nilai saat ini yang ditunjuk
        tunjuk++; //menggeser pointer ke alamat berikutnya
        
    }
    return 0;
}