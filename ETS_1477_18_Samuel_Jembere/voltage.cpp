#include <iostream>
using namespace std;

int main()
{
    // The array size is determined by the number of values provided
    int voltage[] = {12, 5, 9, 24, 3, 18, 7};
    int size = sizeof(voltage) / sizeof(voltage[0]);

    cout << "Elements at even index: ";
    for (int i = 0; i < size; i += 2)
    {
        cout << voltage[i] << " ";
    }
    cout << endl;

    cout << "Elements at odd index: ";
    for (int i = 1; i < size; i += 2)
    {
        cout << voltage[i] << " ";
    }
    cout << endl;

    return 0;
}
