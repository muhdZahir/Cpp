#include <iostream>

using namespace std;

int main()
{
	int school_chairs;
	float chairs_price;
	
	float total_price;
	
	cout << "Enter the school chairs = ";
	cin >> school_chairs;
	
	if (school_chairs<=24)
		chairs_price = 13.00;
	else
		chairs_price = 10.50;
	
	total_price = school_chairs * chairs_price;
	
	cout << "\nThe total price of school chairs is RM " << total_price << endl;
	 
return 0;
 } 
