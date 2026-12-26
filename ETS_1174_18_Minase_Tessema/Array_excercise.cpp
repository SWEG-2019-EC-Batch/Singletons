#include <iostream>
using namespace std ;

int main ()
{
    int const NUM=10;
    int values[NUM]={5 ,3, 4 , 6 };

    for (int i=4 ; i<10 ;i++)
    {
        cout<< "Enter number "<<i+1<<": ";
        cin >> values[i];
        values[i]*=2 ;
    }

    for (int i=0 ; i<10 ;i++)
    {
        cout<<values[i]<<" ,";
    }
    return 0;
}
