#include <iostream>

using namespace std;

int main()
{
	int number, counter = 1, min = 0, max = 100;
	
	cout << "Enter any number = ";
	cin >> number;
	
	while (counter < 5)
	{
		cout << "\nEnter any number = ";
		cin >> number;
		
			if (number > min)
				min = number;
			if (number < max)
				max = number;
			
			counter++;
	}
	
	cout << "\nThe largest number is " << max;
	cout << "\nThe smallest number is " << min;
	
return 0;
}
