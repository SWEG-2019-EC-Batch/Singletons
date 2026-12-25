/*
 Program: ten_element_array.cpp
 Task: Declare an integer array of 10 elements and initialize its first four
	   elements. Read the values of the other elements from the user and
	   multiply each of them by 2. Then print all elements of the array.
*/
#include <iostream>
using namespace std;

int main()
{
	// First four elements are initialized; the other six start as 0
	int numbers[10] = {5, 10, 15, 20};

	// Read the remaining elements (index 4 to 9) and multiply each by 2
	for (int i = 4; i < 10; i++)
	{
		cout << "Enter value for element " << i + 1 << ": ";
		cin >> numbers[i];
		numbers[i] = numbers[i] * 2;
	}

	// Print all elements of the array
	cout << "All elements of the array: ";
	for (int i = 0; i < 10; i++)
	{
		cout << numbers[i] << " ";
	}
	cout << endl;

	return 0;
}
