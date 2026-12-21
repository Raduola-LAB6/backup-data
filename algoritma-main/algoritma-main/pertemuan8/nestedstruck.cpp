#include <iostream>
using namespace std;

struct Alamat
{
    string jalan;
    int nomor;
    

};

struct Mahasiswa
{
    string nama;
    string umur;
    string nim;
    Alamat alamat;
};

int main() 
{
    Mahasiswa student;
    cout<<"Masukkan nama mahasiswa: ";
    cin>>student.nama;
    cout<<"Masukkan umur mahasiswa: ";
    getline(cin, student.umur);
    cout<<"Masukkan NIM mahasiswa: ";
    cin>>student.nim;
    cout<<"Masukkan jalan alamat mahasiswa: ";
    getline(cin, student.alamat.jalan);
    cout<<"Masukkan nomor alamat mahasiswa: ";
    cin>>student.alamat.nomor;
    return 0;
}