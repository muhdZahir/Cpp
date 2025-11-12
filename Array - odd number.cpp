#include <iostream>

using namespace std;

int main()
{
	int list[5];				//the array
	int number, count = 0;
	
	//initialization of array
	for(number = 0; number < 5; number++)
	{
		list[number] = 0;
	}
	
	//declaration of array
	for(number = 0; number < 5; number++)
	{
		cout << "Enter integer number = ";
		cin >> list[number];
	}
	
	//printing the array
	for(number = 0; number < 5; number++)
	{
		if(list[number] % 2 != 0)
		{
			count++;
			cout << "\nOdd number = " << list[number] << endl;
			cout << "The index of the number in the array is: " << number << endl;
		}
	}
	
	cout << "\nThere are " << count << " odd numbers in the array." << endl;

return 0;
}
