#include<iostream>
#include<vector>
using namespace std;
int main()
{
    vector<int> nilai;

    //push = tambah data ke dalam vector
    //pop = menghapus data terakhir dalam vector
    //begin = untuk mengakses data pertama dalam vector
    //earse = untuk menghapus data dalam vector

    for (int i = 0; i<5; i++)
    {
        int input;
        cout<<"Masukkan nilai ke "<<i+1<<" : ";
        cin>>input;
        nilai.push_back(input);
    }
    // nilai.push_back(100);
    // nilai.push_back(55);
    // nilai.push_back(90);
    // nilai.push_back(0);
    // nilai.push_back(99);

    // nilai.pop_back();

    // nilai.erase(nilai.begin()+1);//menghapus data pada index ke 1

    for (int i = 0; i<nilai.size(); i++)//nilai.size() = untuk mengetahui jumlah data dalam vector
    {
        cout<<nilai[i]<<endl;
    }
    return 0;
}