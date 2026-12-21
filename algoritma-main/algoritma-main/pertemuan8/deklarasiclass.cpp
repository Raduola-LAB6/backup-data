#include<iostream>
using namespace std;

class Mahasiswa
{
    private:
        float ipk;

    public:
        string nama;
        string nim;

    void isinilaiipk()
    {
        ipk = 4.0;
    }
    void tampilkanipk()
    {
        cout<<"Nilai IPK mahasiswa: "<<ipk<<endl;
    }
};

int main()
{
    Mahasiswa student;

    student.nama = "raduola";
    student.nim = "251401105";
    student.isinilaiipk();
    student.tampilkanipk();

    // cout<<"Masukkan nama mahasiswa: ";
    // getline(cin, student.nama);
    // cout<<"Masukkan NIM mahasiswa: ";
    // getline(cin, student.nim);
    // student.isinilaiipk();
    // student.tampilkanipk();
    return 0;
}