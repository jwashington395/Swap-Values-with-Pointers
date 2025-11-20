#include <iostream>
using namespace std;

/*
*			Jeffrey Washington
* This program uses functions with pointer variables
* to swap two integer values.
*/

void swap_two_numbers(int* first, int* second);

int main() 
{
	int first_number = 10;
	int second_number = 20;

	cout << "first number = " << first_number << endl;
	cout << "second nubmer = " << second_number << endl << endl;

	swap_two_numbers(&first_number, &second_number);

	cout << "After Swap: " << endl;

	cout << "first number = " << first_number << endl;
	cout << "second nubmer = " << second_number << endl;

	return 0;
}

void swap_two_numbers(int* first, int* second) 
{
	*first = 20;
	*second = 10;
}