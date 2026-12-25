#include <iostream>
using namespace std;

int main()
{
    int a[17];     
    a[0] = 1;       
    for (int i = 1; i < 17; i++)
    {
        a[i] = (a[i - 1] + 1) * 2;
    }

    for (int i = 0; i < 17; i++)
    {
        cout << a[i] << " ";
    }
    cout << endl;

    return 0;
}