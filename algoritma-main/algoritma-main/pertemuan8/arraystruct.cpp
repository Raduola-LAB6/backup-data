#include<iostream>
using namespace std;

struct Mahasiswa
{
    string nama;
    string umur;
    string nim;
};

int main()
{
    Mahasiswa student[3];

    for(int i=0; i<3; i++)
    {
        cout<<"Masukkan nama mahasiswa: ";
        getline(cin, student[i].nama);
        cout<<"Masukkan umur mahasiswa: ";
        getline(cin, student[i].umur);
        cout<<"Masukkan NIM mahasiswa: ";
        getline(cin, student[i].nim);
    }

    cout<<"\nData mahasiswa yang telah dimasukkan "<<endl;
    cout<<"----------------------------------"<<endl;
    for (int i=0; i<3; i++)
    {
        cout<<"Nama mahasiswa: "<<student[i].nama<<endl;
        cout<<"Umur mahasiswa: "<<student[i].umur<<endl;
        cout<<"NIM mahasiswa: "<<student[i].nim<<endl;
    }
    return 0;
}
