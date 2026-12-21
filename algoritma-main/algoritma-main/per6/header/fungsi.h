#include <iostream>
using namespace std;

//fungsi rekursif adalah fungsi yang memanggil dirinya sendiri dalam proses eksekusinya.
int faktorial(int n)
{
    if (n == 0 || n == 1) 
    {
        return 1; // Faktorial dari 0 atau 1 adalah 1
    } 
    else 
    {
        return n * faktorial(n - 1); // Rekurens: n! = n * (n-1)!
    }
}

//5!= 5*faktorial(4)
//  = 5*4*faktorial(3)
//  = 5*4*3*faktorial(2)
//  = 5*4*3*2*faktorial(1)
//  = 5*4*3*2*1
//  =120

int main()
{
    faktorial (5);
    cout << faktorial(5) << endl; // Output: 120
    return 0;
}