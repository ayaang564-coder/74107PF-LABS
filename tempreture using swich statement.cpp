// tempreture using swich statement.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;


int main()
{
	float t, result;
	char choice;
	cout << "farehit to celcius" << endl;
	
	cout << "celcius to farenhit" << endl;
	
	cout << "ener a choice" << endl;
	cin >> choice;
	
	switch (choice) {
	case '1':
		cout << "Tempreture in farehit=" <<   endl;
		cin >> t;
		result = t* 5 / 9 - 32;
		cout << "tepreture in celcius=" << result << endl;
		
			
			break;
	case '2':
		cout << "Tempreture in celcius=" << endl;
		cin >> t;
		result= t-32 * 5 / 9;
		cout << "tempture in fernhit=" << result << endl;
		break;
	default:
		cout << "exit" << endl;
		
		break;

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
