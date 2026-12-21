#include <iostream>
using namespace std;

//tipedata namafungsi (parameter){}
// void halo() {
//     cout << "Hello World";
// }

void tampil(int x) { // parameter formal -> menerima input dari main
    cout << x;
}

int main() 
{
    tampil(10); // parameter aktual -> nilai yang dikirimkan ke fungsi tampil
    return 0;
}
