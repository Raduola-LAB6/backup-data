#include <iostream>
using namespace std;
//nama fungsi yang sama dengan parameter yang berbeda
int tambah(int a ,int b) 
{
    return a + b;
}

double tambah(double a, double b) 
{
    return a + b;
}
int main()
{
    cout << tambah(9,4) << endl;
    cout << tambah(10.5 , 44.3) << endl;
    return 0;
}