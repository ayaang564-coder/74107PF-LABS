#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
	float quantity, item, price, total_p,discount;
	int choice;
	string Menu;
	cout << "------------SHOP MENU------------" << endl;
	cout << "1.Bread\t-Rs.100" << endl;
	cout << "2.MILK\t-Rs150" << endl;
	cout << "3.EGG\t-Rs200" << endl;
	cout << "4.JUICE\t-Rs300" << endl;
	cout << setw(15) << endl;
	cout << "ENter a CHOICE:";
	cin >> choice;
	cout << setw(15);
	cout << "Enter a QUANTITY:";
	cin >> quantity;
	cout << setw(15);
	cout << "----------SHOP----------" << endl;
	cout <<setw(10)<< "item" << setw(10) << "quantity" << setw(10) << "price" << setw(10) << "total_p"<<endl;
	switch (choice) {
	case 1:
		total_p = 100 * quantity;
		cout << setw(10) << "Bread" << setw(10) << quantity << setw(10) << 100 << setw(10) << total_p << endl;
		break;
	case 2:
		total_p = 150 * quantity;
		cout << setw(10) << "MILK" << setw(10) << quantity << setw(10) << 150 << setw(10) << total_p << endl;
		break;
	case 3:
		total_p = 200 * quantity;
		cout << setw(10) << "EGG" << setw(10) << quantity << setw(10) << 200 << setw(10) << total_p << endl;
		break;
	case 4:
		total_p = 300 * quantity;
		cout << setw(10) << "JUICE" << setw(10) << quantity << setw(10) << 300 << setw(10) << total_p << endl;
		break;
	default:
		cout << "invalid choice" << endl;
	

		 


	}
	if (total_p > 1000) {
		discount = total_p / 100 * 10;
		total_p -= discount;
		cout << "discount=" << discount << endl;
		cout << "FInal price= "<<total_p << endl;

	}
	return 0;
}