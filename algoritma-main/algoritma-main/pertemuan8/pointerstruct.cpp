#include<iostream>
using namespace std;

struct Mahasiswa
{
    string nama;
    string umur;
    
};

int main()
{
    Mahasiswa student;
    Mahasiswa *ptr;
    ptr = &student;

    ptr->nama ="raduola";
    ptr->umur = "18";

    cout<<"Nama mahasiswa: "<<ptr->nama<<endl;
    cout<<"Umur mahasiswa: "<<ptr->umur<<endl;
    
    // cout<<"Masukkan nama mahasiswa: ";
    // getline(cin, ptr->nama);
    // cout<<"Masukkan umur mahasiswa: ";
    // getline(cin, ptr->umur);

    return 0;
}
