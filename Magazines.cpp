#include <iostream>

using namespace std;

int main()
{
	int magazine;
	float magazine_price;

	float total_price;

	cout << "Please enter the quantity of magazines: ";
	cin >> magazine;

	if (magazine < 50)
		magazine_price = 18.90;
	else
		magazine_price = 12.50;

	total_price =magazine * magazine_price;

	cout << "\nThe total price for " << magazine << " magazines is RM " << total_price << endl;

return 0;
}
