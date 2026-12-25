/*
 Program: seventeen_element_array.cpp
 Task: Declare an integer array of 17 elements and initialize the elements
	   using a for loop.
	   The first element is 1.
	   The remaining elements are found as (previous element + 1) multiplied by 2.
*/
#include <iostream>
using namespace std;

int main()
{
	int numbers[17];

	numbers[0] = 1; // first element is 1

	for (int i = 1; i < 17; i++)
	{
		numbers[i] = (numbers[i - 1] + 1) * 2; // (previous + 1) x 2
	}

	// Print the array to check the result
	for (int i = 0; i < 17; i++)
	{
		cout << "numbers[" << i << "] = " << numbers[i] << endl;
	}

	return 0;
}
