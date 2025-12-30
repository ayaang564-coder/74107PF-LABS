// switch statment grade.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using  namespace std;

int main()
{
    int marks;
    char grade;
    
    cout << " enter grade" << endl;
    cin >> grade;
    
   
   
    
    
        
    switch (grade )
    {
    case 'A':
        cout << "Marks are between 90 and 100\n";
        break;
        
    case 'B':
        cout << "Marks are between 80 and 89\n";
        break; 
    case 'C':
            cout << "Marks are between 70 and 79\n";
            break; 
    case 'D':
                cout << "Marks are between 60 and 69\n";
                break; 
    case 'E':
                    cout << "Marks are between 50 and 59\n";
                    break; 
    case 'F':
                        cout << "Marks are less then 50\n";
                        break;
            
    default:
        cout << "invalid grade!\n";
        
        
    
    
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
