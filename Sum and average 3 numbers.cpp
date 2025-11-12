#include <iostream>

using namespace std;

int message()
{
	cout << "Welcome to the Program!!";
}

int findMin(int num1, int num2, int num3)
{
	if(num1 < num2 && num1 < num3)
		cout << endl << num1 << " is the minimum value.";
	else if (num2 < num3 && num2 < num1)
		cout << endl << num2 << " is the minimum value.";
	else
		cout << endl << num3 << " is the minimum value.";
}

int calcSum(int num1, int num2, int num3)
{
	int sum;
	
	sum = num1 + num2 + num3;
	
	return sum;
}

int calcAvg(int sum)
{
	float average;
	
	average = sum / 3;
	
	cout << "\nThe average of three numbers is " << average << endl;
}

int main()
{
	int n1, n2, n3;
	int sum;
	
	message();
	cout << "\nEnter three values: ";
	cin >> n1 >> n2 >> n3;
	
	findMin(n1, n2, n3);
	
	sum = calcSum(n1, n2, n3);
	
	cout << "\nSum is " << sum;
	
	calcAvg(sum);
	
return 0;
}
