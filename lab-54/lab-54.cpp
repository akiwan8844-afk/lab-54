// lab-54.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
//find the maximum number between two numbers using a pointer.
#include <iostream>
using namespace std;

int main()
{
	//declare two integer variables and two pointer variables
	int num1, num2, * ptr1, *ptr2;
	ptr1 = &num1;
	ptr2 = &num2;
	//take input from user 
	cout << "enter the first number: " << endl;
	cin >> *ptr1;
	cout << "enter the second number: " << endl;
	cin >> *ptr2;
	//compare the two numbers using pointers and print the maximum number
	if (*ptr1 > *ptr2) {
		cout << "max number is: " << *ptr1;
	}
	else if (*ptr2 > *ptr1) {
		cout << "max number is: " << *ptr2;
	}
	else {
		cout << "two numbers are equal.";
	}




		return 0;

}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
