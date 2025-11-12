#include <iostream>

using namespace std;

bool isEven(int number)
{
	if (number % 2 == 0)
		return true;
	else
		return false;
}

int main()
{
	int number;
	
	cout << "Enter the number = ";
	cin >> number;
	
	cout << endl << number << " is an even number." << endl << isEven(number);
}
