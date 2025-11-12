#include <iostream>
#include <math.h>

using namespace std;

int main()
{
	char choice;
	int num1, num2;
	
	float result;
	
	cout << "Please enter the choice = ";
	cin >> choice;
	cout << "What is the first number?\n\t";
	cin >> num1;
	cout << "What is the second number?\n\t";
	cin >> num2;
	
	if (choice == 'A')
	{
		result = pow(num1,num2);
		cout << "\nThe result is " << result << endl;
	}
	else if (choice == 'B')
	{
		result = sqrt(num1 * num2);
		cout << "\nThe result is " << result << endl;
	}
	else
		cout << "You got the wrong choice!\nBetter luck next time!" << endl;

return 0;
}
