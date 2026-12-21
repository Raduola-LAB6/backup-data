#include <iostream>
using namespace std;

struct Mahasiswa
{
    string nama;
    string umur;
    string nim;
    char kom;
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
    cout<<"Masukkan kom mahasiswa: ";
    cin>>student.kom;
    return 0;
}