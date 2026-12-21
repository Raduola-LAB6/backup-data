#include <iostream>

using namespace std;

int main()
{
    char nama [] = "RADUOLA ";

    char *tunjuk = nama; //tunjuk menunjuk ke alamat pertama dari array nama

    // cout<< &tunjuk << endl;
    // cout<< *tunjuk << endl; 
    // cout<< *(tunjuk + 8) << endl;
    // cout<< tunjuk << endl; 

    while (*tunjuk != '\0') 
    {
        cout << *tunjuk; 
        tunjuk++; 
        
    }
    return 0;

}