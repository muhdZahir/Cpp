#include <iostream>

using namespace std;

int main ()
{
	int number_1,number_2;
	
	int largeNum;
	
	cout << "Enter the first number = ";
	cin >> number_1;
	cout << "Enter the second number = ";
	cin >> number_2;
	
	if (number_1>number_2)
	  cout << number_1 << " is larger than " << number_2 << endl;
	
	if (number_2>number_1)
	  cout << number_2 << " is larger than " << number_1 << endl;
	
	return 0;
}
