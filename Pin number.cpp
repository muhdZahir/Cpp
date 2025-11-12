#include <iostream>

using namespace std;

int main()
{
	int number;
	
	cout << "Enter your pin number = ";
	cin >> number;
	
	while (number != 877)
	{
		cout << "\nIncorrect pin number! \nPlease try again." << endl;
		cout << "Enter your pin number = ";
		cin >> number;
	}
	
	cout << "\nThank you for your cooperation!" << endl;
	cout << "Come back again!" << endl;
}
