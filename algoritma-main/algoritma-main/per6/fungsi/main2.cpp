#include <iostream>
using namespace std;

int tambah(int a, int b) 
{
    return a + b;
}

int kurang(int a, int b) 
{
    return a - b;
}

int kali(int a, int b) 
{
    return a * b;
}

double bagi(double a, double b) 
{
    if (b != 0)
     {
        return static_cast<double>(a) / b;
    } 
    else 
    {
        cout << "Error: Pembagian dengan nol tidak diperbolehkan." << endl;
        return 0; // atau bisa juga melempar exception
    }
}
int main()
{
    tambah (10,20);
    cout << tambah(10, 20) << endl;
    cout << kurang(90, 0) << endl;
    cout << kali(9, 2) << endl;
    cout << bagi(50, 5) << endl;
    return 0;
}