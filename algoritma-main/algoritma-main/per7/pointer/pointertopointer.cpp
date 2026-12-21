#include <iostream>
using namespace std;
int main()
{
    int x = 10;
    int *tunjuk ;
    tunjuk = &x; //tunjuk menunjuk ke alamat x
    int **tunjuktunjuk = &tunjuk; //tunjuk menunjuk ke alamat tunjuk

    cout<< "nilai x: ";
    cout<<"isi yang di dapatkan dari pointer pertama adalah : " << *tunjuk << endl; //mengakses nilai x melalui pointer tunjuk
    cout<<"isi yang di dapatkan dari pointer kedua adalah : " << **tunjuktunjuk << endl; //mengakses nilai x melalui pointer tunjuktunjuk
    
    return 0;
}