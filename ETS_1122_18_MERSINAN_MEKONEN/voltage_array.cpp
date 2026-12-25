/*
 Program: voltage_array.cpp
 Task: Declare and initialize an integer array named voltage. The array size
	   is determined by the initial values provided. Print the elements stored
	   at the even indexes and at the odd indexes on separate lines.
*/
#include <iostream>
using namespace std;

int main()
{
	// The size is not written inside [ ]; the compiler counts the values
	int voltage[] = {220, 215, 230, 225, 218, 240, 210};

	// Number of elements = total bytes / bytes of one element
	int size = sizeof(voltage) / sizeof(voltage[0]);

	// Even indexes: 0, 2, 4, ...
	cout << "Elements at even index: ";
	for (int i = 0; i < size; i += 2)
	{
		cout << voltage[i] << " ";
	}
	cout << endl;

	// Odd indexes: 1, 3, 5, ...
	cout << "Elements at odd index: ";
	for (int i = 1; i < size; i += 2)
	{
		cout << voltage[i] << " ";
	}
	cout << endl;

	return 0;
}
