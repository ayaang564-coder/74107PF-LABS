// program 19 oct.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include<iomanip>
using namespace std;
int main()
{
	string msg = "Ayaan";
	double value = 123.456789;

	cout << setfill('*') << setw(15) << msg << endl;
	cout << setfill('$') << setw(18) << msg << endl;
	cout << setfill(' = ') << setw(34) << msg << endl;
	cout << endl << "using precision:" << endl;
	cout << fixed << setprecision(5);
	cout << "value with two decimal places" << value << endl;
	cout << fixed << setprecision(5);
	cout << "value with four decimal places:" << value << endl;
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
