#include <iostream>

using namespace std;

int main()
{
	int number, sum = 0;
	
	for(number = 2; number <= 20; number += 2)
	{
		cout << number;
		
		if (number < 20)
			cout << " + ";
		
		sum = sum + number;
	}
	cout << " = " << sum << endl;
	cout << "\nThe sum of all even numbers between 2 to 20 is " << sum;
	
return 0;
}
