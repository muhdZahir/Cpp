#include <iostream>

using namespace std;

int main()
{
	int list[10];
	int number, index, largestNumber = 0;
	
	for(number = 0; number < 10; number++)
	{
		cout << "Enter the number = ";
		cin >> list[number];
	}
	
	for(number = 0; number < 10; number++)
	{
		if(list[number] > largestNumber)
		{
			largestNumber = list[number];
			index = number;
		}
	}
	
	for(number = 0; number < 10; number++)
		cout << endl << list[number] << " ";
	
	cout << "\nThe largest number is " << largestNumber << endl;
	cout << "The index of the largest number is " << index << endl;
	
return 0;
}
