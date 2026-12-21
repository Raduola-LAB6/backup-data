#include <iostream>
#include <cstdlib>
using namespace std;

int main()
{
    system("cls");

    cout<<"Permainan Gunting Batu Kertas"<<endl;
    cout<<"1 = Gunting"<<endl;
    cout<<"2 = Batu"<<endl;
    cout<<"3 = Kertas"<<endl;

    int player1, player2;
    cout<<"\nPlayer 1 masukkan pilihan: ";
    cin>>player1;

    cout<<"Player 2 masukkan pilihan: ";
    cin>>player2;

    if (player1 == player2)
    {
        cout<<"Hasil: Seri"<<endl;
    }
    else if ((player1 == 1 && player2 == 2) ||
             (player1 == 2 && player2 == 3) ||
             (player1 == 3 && player2 == 1))
    {
        cout<<"Player 2 Menang"<<endl;
    }
    else if ((player2 == 1 && player1 == 2) ||
             (player2 == 2 && player1 == 3) ||
             (player2 == 3 && player1 == 1))
    {
        cout<<"Player 1 Menang"<<endl;
    }
    else
    {
        cout<<"Input tidak valid"<<endl;
    }
    return 0;
}