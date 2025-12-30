// covert kilogrm into pounds.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
int main()
{
    char choice;
    float value;
    cout << "your choice" << endl;
    cin >> choice;
    cout << "enter value" << endl;
    cin >> value;
    cout << "1=cm to inches" << endl;
    cout << "2=litter to gallons" << endl;
    cout << "3=kilometer to miles" << endl;
    cout << "4=kilogam to pounds" << endl;
    
    switch (choice)
    {
    case'1':
        cout << "inches=" << value * .394 << endl;
        break;
    case'2':
        cout << "gallons=" << value * .264 << endl;
        break;
    case'3':
        cout << "miles=" << value * .622 << endl;
        break;
    case'4':
        cout << "pounds=" << value * 2.2 << endl;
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
