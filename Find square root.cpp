#include <iostream>
#include <math.h>

using namespace std;

void findSqrt(int number)
{	
	int answer;
	
	answer = sqrt(number);
	
	cout << "The square root of " << number << " is " << answer << endl;
}

int main()
{
	int num;
	
	cout << "Enter the number = ";
	cin >> num;
	
	findSqrt(num);
	
return 0;
}
