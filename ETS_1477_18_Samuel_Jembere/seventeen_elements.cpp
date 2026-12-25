/*
declare an integer array of 17 elements and initialize the elements using for loop.
given the first element is 1.
the remaining elements are found as previous element + 1 and multiplied by two
*/
#include <iostream>
using namespace std;

int main()
{
    int numbers[17];
    numbers[0] = 1;

    for (int i = 1; i < 17; i++)
    {
        numbers[i] = (numbers[i - 1] + 1) * 2;
    }

    for (int i = 0; i < 17; i++)
    {
        cout << "numbers[" << i << "] = " << numbers[i] << endl;
    }

    return 0;
}
