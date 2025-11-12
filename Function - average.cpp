#include <iostream>

using namespace std;

double average3(double, double, double);

int main()
{
	double a, b, c;
	
	cout << "The average of 50, 100, and 120 is ";
	cout << average3(50, 100, 120) << endl;
	cout << "Give 3 numbers = \n";
	cin >> a >> b >> c;
	cout << "The average is ";
	cout << average3(a, b, c) << endl;
	
return 0;
}

double average3(double num1, double num2, double num3)

{
	double avg;
	avg = (num1 + num2 + num3) / 3;
	return avg;
}
