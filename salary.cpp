// salary.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
int main()
{
    char choice;
    int salary, tax;
    cout << "emply salay";
    cin >> salary;
    cout << "your choice" << endl;
    cin >> choice;
    cout << "1.salary is above 30000" << endl;
    cout << "2.salary between 20000 to 30000" << endl;
    cout << "3.salary is below 20000" << endl;
    
    switch (choice)
    {
    case 1:
        tax = salary * 20 / 100;
        cout << "the net salary=" << salary - tax;
        break;
    case 2:
        tax = salary * 15 / 100;
        cout << "nrt salary=" << salary - tax;
        break;
    case 3:
        tax = salary * 10 / 100;
        cout << "net salary=" << salary - tax;
        break;
    default:
        cout << "invalid" << endl;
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
