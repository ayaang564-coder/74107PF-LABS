// lab task 5.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include<cmath>
using namespace std;
int main()
{
	int x, y, select;
	float a, b, z;
	cout << "enter value of x=";
	cin >> x;
	cout << "enter value of y=";
	cin >> y;

	cout << "enter value of a=";
	cin >> a;
	cout << "enter value of b=";
	cin >> b;
	cout << "enter value of z=";
	cin >> z;
	cout << "your choice" << endl;
	cout << "1.addition of two integers"<<endl;
	cout << "2.subtraction of two integers" << endl;
	cout << "3.multiplication of two integers"<<endl;
	cout << "4.devision of two integers"<<endl;
	cout << "5.multiplication of two floating points"<<endl;
	cout << "6.subtraction of two flaoting points"<<endl;
	cout << "7.multiplication of two floating points"<<endl;
	cout << "8.devision of two floating points"<<endl;
	cout << "9.sine"<<endl;
	cout << "10.cosine"<<endl;
	cout << "11.tangent"<<endl;
	cout << "12.square root"<<endl;
	cout << "13.square"<<endl;
	cout << "14.cube"<<endl;
	cin >> select;
	switch (select) {
	case1:
		cout << "additon of two integers=" << x + y<<endl;
		break;
	case2:
		cout << "subtraction of two integers=" << x - y<<endl;
		break;
	case3:
		cout << "multiplication of two integers=" << x * y << endl;
		break;
	case4:
		cout << "division of two integers=" << x / y << endl;
		break;
	case5:
		cout << "addition of two floating points=" << a + b << endl;
		break;
	case6:
		cout << "subtraction pf two floating points=" << a - b << endl;
		break;
	case7:
		cout << "multiplication of two floating points=" << a * b << endl;
		break;
	case8:
		cout << "division of two flaoting points=" << a / b << endl;
		break;
	case9:
		cout << "sin of value" << sin(x) << endl;
		break;
	case10:
		cout << "cos of value=" << cos(b) << endl;
		break;
	case11:
		cout << "tan of value=" << tan(a) << endl;
		break;
	case12:
		cout << "sqrt of value=" << sqrt(y) << endl;
		break;
	case13:
		cout << "square of value=" << x * x << endl;
		break;
	case14:
		cout << "cube os value=" << y * y * y << endl;
		break;
	default:
		cout << "leave the program=" << endl;
		break;
	}
	cout << "MUHAMMAD AYAAN" << endl;
	cout << "SAP ID " << 74107 << endl;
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
