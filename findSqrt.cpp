#include <iostream>
#include <math.h>

using namespace std;

int findSqrt()
{
	int number, answer;
	
	cout << "Enter the number = ";
	cin >> number;
	
	answer = sqrt(number);
	
	return answer;
}

int main()
{
	
	cout << "The square root of this number is " << findSqrt() << endl;
	
return 0;
}
