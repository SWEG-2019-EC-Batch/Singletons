#include <iostream>
using namespace std ;

int main ()
{
    int voltage[]= {35 , 42 , 53 , 60 ,67 ,78 , 97 ,54};
    int length = sizeof(voltage) / sizeof(voltage[0]);
    cout << "Even indices ";
    for (int i=0 ; i < length  ; i+=2)
    {
        cout << voltage[i]<< " '";

    }
    cout << "Odd indices ";
    for (int i=1 ; i< length ;i +=2)
    {
        cout <<voltage[i]<< " ,";
    }
return 0;
}
