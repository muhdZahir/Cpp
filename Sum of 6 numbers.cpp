#include <iostream>

using namespace std;

int calcSum()
{
	int sum = 0, count = 0, num;
	
	while(count < 6)
	{
		cout << "Enter the number = ";
		cin >> num;
		
		sum += num;
		
		count += 1;
	}
	
	return sum;
}

int main()
{
	cout << "\nThe sum of 6 numbers is " << calcSum() << endl;
	
return 0;
}
