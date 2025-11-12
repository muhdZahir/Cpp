#include <iostream>
#include <string.h>

using namespace std;

int main()
{
	int number;

	char type[50];

	cout << "Enter the number = ";
	cin >> number;

	if (number > 0)
		if (number % 2 == 0)
			strcpy(type, "Positive number and it is even number");
		else
			strcpy(type, "Positive number and it is odd number");
	else if (number < 0)
		if (number % 2 ==0)
			strcpy(type, "Negative number and it is even number");
		else
			strcpy(type, "Negative number and it is odd number");
	else
		strcpy(type, "It is ZERO");

	cout << endl << "The type of number is \n" << type << endl;

return 0;
}
