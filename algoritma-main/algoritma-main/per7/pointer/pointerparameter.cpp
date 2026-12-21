#include<iostream>
using namespace std;

// void ubahNilai(int *tunjuk) 
// {
//     *tunjuk = 100; 
// }

// int main() 
// {
//     int x = 5;
//     ubahNilai(&x); 
//     cout<<x;

//     return 0;
// }

void ubah(int *arr) 
{
    arr[0] = 100; 
}

int main()
{
    int data[3] = {1,2,3};
    int dati[3] = {4,5,6};

    cout<<data[0] << endl;
    ubah(data);
    cout<<data[0] << endl;
    return 0;

}