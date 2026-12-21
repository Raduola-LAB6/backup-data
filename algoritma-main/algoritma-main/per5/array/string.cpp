#include <iostream>
using namespace std;
int main()
{
    string nama = "HELLO";
    string nami = "WORLD";
    string namo = nami;
    cout<<namo<<endl;
    cout<<nama + nami<<endl;
    cout<<nama.length()<<endl;
    cout<<(nama+nami).length()<<endl;
    cout<<nama.substr(2,3)<<endl;
    return 0;
}