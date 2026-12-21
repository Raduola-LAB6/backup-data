#include <iostream>
using namespace std;

int main()
{
    int a = 8;
    

    //deklerasi pointer : tipe data *nama_pointer
    int *tunjuk;
    tunjuk = &a; //mengisi alamat a ke pointer tunjuk

    cout<< "Nilai a: " << a << endl;
    *tunjuk = 100;
    cout <<"nilai a sekarang : " << a << endl;

    // cout << "Nilai a: " << a << endl;
    // cout << "Alamat a: " << &a << endl;
    // cout << "Nilai yang ditunjuk pointer: " << tunjuk << endl;
    // cout << "Isi pointer: " << *tunjuk << endl;
    return 0;
}