#include <iostream>
using namespace std;

int main()
{
    // Only the first four elements are initialized here
    int numbers[10] = {10, 20, 30, 40};

    // Read the other six elements and multiply each by 2
    cout << "Enter 6 integers: ";
    for (int i = 4; i < 10; i++)
    {
        cin >> numbers[i];
        numbers[i] = numbers[i] * 2;
    }

    // Go through the whole array and print every element
    cout << "All elements: ";
    for (int i = 0; i < 10; i++)
    {
        cout << numbers[i] << " ";
    }
    cout << endl;

    return 0;
}
