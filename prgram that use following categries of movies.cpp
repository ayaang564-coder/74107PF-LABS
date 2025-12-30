// prgram that use following categries of movies.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
int main()
{
    
    char choice;
    cout << "your choice" << endl;
    
    cout << "A=adventure movies"<<endl;
    cout << "C=cmedymovies" << endl;
    cout << "F = family movies" << endl;;
    cout << "H=horror movies"<<endl;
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
