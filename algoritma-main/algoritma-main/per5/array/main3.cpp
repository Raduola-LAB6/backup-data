#include <iostream>
using namespace std;
int main()
{
    int angka[100][100];
    int x,y;

    cout<<"Masukkan jumlah baris: ";
    cin>>x;
    cout<<"Masukkan jumlah kolom: ";
    cin>>y;

    for(int baris=0; baris<x; baris++)
    {
        for(int kolom=0; kolom<y; kolom++)
        {
            cout<<"Masukkan nilai["<<baris<<"]["<<kolom<<"]: ";
            cin>>angka[baris][kolom];
        }
    }
    cout<<"Hasil array:\n";
    for(int baris=0; baris<x; baris++)
    {
        for(int kolom=0; kolom<y; kolom++)
        {
            cout<<angka[baris][kolom]<<" ";
        }
        cout<<endl; //pindah baris spy jadi matriks
    }
    return 0;
}