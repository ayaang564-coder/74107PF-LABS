// Demo  lab task.cpp : This file contains the 'main' function. Program execution begins and ends there.
//


// LAB TASK 9 AS A Assignment.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

// Assignment lab tasj 9.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

// Assignment  lab task 9.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int main()

{
	int choice, a, b, s;
	char alphabet;
	cout << "1:Number is Even or odd:" << endl;
	cout << "2:Number is prime or not:" << endl;
	cout << "3:Upper case or Lower case Latter:" << endl;
	cout << "4:Reverse multiplication table:" << endl;
	cout << "5:Descending Right angle triangle :" << endl;
	cout << "6;Exit the program" << endl;
	cout << "Enter a choice:";
	cin >> choice;
	switch (choice)
	{
	case 1:
		do {
			cout << "the number  is:";
			cin >> a;
			if (a % 2 == 0) {
				cout << "NUmber is even" << endl;
			}
			else {
				cout << "Number is odd" << endl;

			}


		} while (a != -1);
		cout << "exit";

		break;

	case 2:
		do {
			cout << "the number is:";
			cin >> b;
			if (b == 1 || b == 2 || b == 3 || b == 5 || b == 7)
			{
				cout << " prime" << endl;

			}
			else if (b % 2 != 0 && b % 3 != 0 && b % 5 != 0 && b % 7 != 0) {
				cout << " prime" << endl;

			}
			else {
				cout << " not prime" << endl;
			}
		} while (b != 0);
		cout << "exit";
		break;
	case 3:
		do {
			cout << "Aplhabet is:";
			cin >> alphabet;
			if (alphabet >= 'A' && alphabet <= 'Z') //we use this condition for upper case letter
			{
				cout << "Alaphet is upper case" << endl;
			}
			else if (alphabet >= 'a' && alphabet < +'z')//we use this condition for lower case letter
			{
				cout << "Alphabet is Lower case letter" << endl;
			}
			else {
				cout << "it is not alphabet" << endl;
			}
		} while (alphabet > 0);
		cout << "exit";
		break;
	case 4:
		do {
			int t, e;
			cout << "table :"; //this cout for choose  a table 
			cin >> t;
			cout << "Starting point";//starting point of value
			cin >> s;
			cout << "Ending point";//ending point of table
			cin >> e;
			for (s; s >= e; s--) {
				cout << t << "*" << s << "=" << t * s << endl;


			}



		} while (s > 0);
		cout << "Exit";
		break;
	case 5:
		for (int i = 5; i >= 1; i--) {
			for (int j = 1; j <= i; j++) {
				cout << "*";
			}
			cout << endl;
		}break;
	default:
		cout << "Exit the program";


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

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file


// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file


// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
