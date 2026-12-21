#include <iostream>
#include <cstdlib>
using namespace std;
int main()
{
    system("cls");
    int bulan = 4;
    int hadir = 9;
    // if (a >= 80)
    // {
    //     cout<<"genap";

    // }
    // else if (a>=30)
    // {
    //     cout<<"remdial";
    // }

    // else 
    // {
    //     cout<<"tidak lulus ";
    // }

    // switch (a)
    // {
    //     (a>= 10)?
    //     cout<<"lebih besar dari 10": cout<<"lebih kecil dari 10";
    //     break;
    // }
    // if(nilai>=80)
    // {
    //     {if(hadir >=8)
    //     {
    //         cout<<"A";
    //     }
    //     else
    //     {
    //         cout<<"B";
    //     }
    // }
    // else 
    // {
    //     cout<<"C";
    // }

    switch (bulan)
    {
    case 1:
        cout << "Januari";
        break;
    case 2:
        cout << "Februari";
        break;
    case 3:
        cout << "Maret";
        break;
    case 4:
        cout << "April";
        break;
    case 5:
        cout << "Mei";
        break;
    case 6:
        cout << "Juni";
        break;
    case 7:
        cout << "Juli";
        break;
    case 8:
        cout << "Agustus";
        break;
    case 9:
        cout << "September";
        break;
    case 10:
        cout << "Oktober";
        break;
    case 11:
        cout << "November";
        break;
    case 12:
        cout << "Desember";
        break;
    default:
        cout << "Bulan tidak valid";
        break;
    }

    return 0;
}