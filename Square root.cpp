#include <iostream>
#include <math.h>

using namespace std;

int main()
{
	double number;
	
	double square_root, power;
	
	cout << "Enter a number: \a";
	cin >> number;
	
	square_root = sqrt(number);
	power = pow(number,2);
		
	cout << "The square root of " << number << " is " << square_root << endl;
	cout << number << " raised to the power of 2 is \a" << power << endl;
	
return 0;
}
