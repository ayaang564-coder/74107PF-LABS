// ConsoleApplicationprogram following categries of movies.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
// prgram that use following categries of movies.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
int main()
{

    char choice;
    cout << "your choice" << endl;

    cout << "A=adventure movies" << endl;
    cout << "C=cmedymovies" << endl;
    cout << "F = family movies" << endl;;
    cout << "H=horror movies" << endl;
    cout << "S=science fiction movies" << endl;
    cin >> choice;


    switch (choice)
    {
    case'A':case'a':
        cout << "adventure movies" << endl;
        break;
    case'C':case'c':
        cout << "comedy movies" << endl;
        break;
    case'F':case'f':

        cout << "family movies" << endl;
        break;
    case'H':case'h':
        cout << "horror movies" << endl;
        break;
    case's':case'S':
        cout << "science friction movies" << endl;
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
