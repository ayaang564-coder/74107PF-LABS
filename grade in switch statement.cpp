// grade in switch statement.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
int main()
{
    char grade;
    int x;
    cout << "Enter a marks=" << endl;
    cin >> x;
    
    switch (x/10)
    {
    case'A':
        
            cout << "your grade is =A" << x << endl;
        
        break;
    case 'B':
        
            cout << "your grage = B" << x << endl;

        
        break;
    case'C':
                    cout << "your grade is = C" << x << endl;
        
        break;
    case'D':
        
            cout << "your grade is= D" << x << endl;

        
        break;
    case'E':
        
            cout << " you are grade=E" << x << endl;
        
        break;
    case'F':
        
            cout << "you are fail=F" << x << endl;
        
        break;
    default:
        
        
            cout << "inalid grade" << endl;
        
    

            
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
