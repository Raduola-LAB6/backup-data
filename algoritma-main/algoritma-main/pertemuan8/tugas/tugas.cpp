#include<iostream>
using namespace std;
struct WaktuTerbit
{
    int tanggal;
    int bulan;
    int tahun;
};
struct Buku
{
    string judul;
    string penulis;
    WaktuTerbit tanggalTerbit;
};

int main()
{
    cout<<"Berapa Buku yang ingin Anda masukkan?: ";
    int i;
    cin>>i;
    Buku buku[i];
    for(int j=0; j<i; j++)
    {
        cout<<"Masukkan judul buku ke-"<<j+1<<": ";
        cin>>buku[j].judul;
        cout<<"Masukkan penulis buku ke-"<<j+1<<": ";
        cin>>buku[j].penulis;
        cout<<"Masukkan tanggal terbit buku ke-"<<j+1<<": ";
        cin>>buku[j].tanggalTerbit.tanggal;
        cout<<"Masukkan bulan terbit buku ke-"<<j+1<<": ";
        cin>>buku[j].tanggalTerbit.bulan;
        cout<<"Masukkan tahun terbit buku ke-"<<j+1<<": ";
        cin>>buku[j].tanggalTerbit.tahun;
        
    }
    return 0;
}
