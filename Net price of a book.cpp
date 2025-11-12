#include <iostream>

using namespace std;

double cal_discount(char type, double price)
{
	type = toupper(type);
	
	if(type == 'A')
		return 0.1 * price;
	else if(type == 'B')
		return 0.15 * price;
	else if(type == 'C')
		return 0.2 * price;
	else
		return 0;
}

int main()
{
	double price, netprice;
	char booktype;
	
	cout << "Enter book type and price : ";
	cin >> booktype >> price;
	
	netprice = price - cal_discount(booktype,price);
	cout << "The net price is RM " << netprice << endl;
	
return 0;
}
