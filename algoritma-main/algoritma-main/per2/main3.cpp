#include <iostream>
#include <cstdlib>
using namespace std;

int main()
{
    system("cls");

    char huruf;
    cout<<"Masukkan sebuah huruf: ";
    cin>>huruf;

    switch (huruf)
    {
        case 'a':
        case 'A':
        case 'e':
        case 'E':
        case 'i':
        case 'I':
        case 'o':
        case 'O':
        case 'u':
        case 'U':
            cout<<"Huruf vokal";
            break;

        default:
            cout<<"Huruf konsonan";
            break;
    }

    return 0;
}