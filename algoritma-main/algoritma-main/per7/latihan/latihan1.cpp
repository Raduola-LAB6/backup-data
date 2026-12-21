#include <iostream>
using namespace std;

void tambah(int a, int b, int *hasil)
{
    *hasil = a + b;
}

void kurang(int a, int b, int *hasil)
{
    *hasil = a - b;
}

void kali(int a, int b, int *hasil)
{
    *hasil = a * b;
}

void bagi(int a, int b, int *hasil)
{
    if (b != 0) 
    {
        *hasil = a / b;
    } else {
        cout << "Error , hasil tidak terdefinisi" << endl;
        *hasil = 0; 
    }
}

int main()
{
    int x , y, hasil;
    cout << "Masukkan nilai pertama: ";
    cin >> x;
    cout << "Masukkan nilai kedua: ";
    cin >> y;
    tambah(x, y, &hasil);
    cout << "Hasil penjumlahan: " << hasil << endl;
    kurang(x, y, &hasil);
    cout << "Hasil pengurangan: " << hasil << endl;
    kali(x, y, &hasil);
    cout << "Hasil perkalian: " << hasil << endl;
    bagi(x, y, &hasil);
    cout << "Hasil pembagian: " << hasil << endl;
    return 0;
}