/*Build a program to calculate the total charges that should be paid by the driver.
The toll rate per kilometer is RM 0.75.
For Quiz (Assessment 1)
Group:CS1101D ID:2020892534 Name:Muhammad Zahiruddin bin Othman*/

#include <iostream>

using namespace std;

int main ()
{
	float kilometer;
	const float toll = 0.75;
	
	float total;
	
	cout << "Please enter the km = ";
	cin >> kilometer;
	cout << "Toll rate per kilometer is RM " << toll;
	
	total = toll * kilometer;
	
	cout << endl << "\nThe total charges is RM " << total << endl;
	
	return 0;
}
