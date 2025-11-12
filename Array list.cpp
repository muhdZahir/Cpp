#include <iostream>

using namespace std;

int main()
{
	int list[5];
	int i;
	float sum = 0, average;
	
	for (i = 0; i < 5; i++)
		list[i] = 0;
	
	for (i = 0; i < 5; i++)
	{
		cout << "\nEnter integer number = ";
		cin >> list[i];
	}
	
	for (i = 0; i < 5; i++)
		cout << list[i] << " ";
	
	for (i = 0; i < 5; i++)
		sum = sum + list[i];
	
	average = sum / 5;
	
	return 0;
}
