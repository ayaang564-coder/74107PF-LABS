#include<iostream>
using namespace std;
int main()
{
	for (int x = 1; x <= 2; x++)


	{
		for (int y = 1; y <= 2; y++)
		{
			for (int z = 1; z <= 2; z++) {
				cout << "(" << x << "," << y << "," << z << ")" << endl;
			}
		}
	}
	return 0;
}