#include <iostream>

using namespace std;

int main()
{
	int num, average, sum = 0, count = 0, limit = 10;
	
	while(count < limit)
	{
		cout << "Number "; 
		cin >> num;
		sum += num;
		count++;
	}
	
	cout << endl << "The sum is " << sum;
	
	average = sum / count;
	
	cout << "\nThe average is " << average << endl;
	
return 0;
}
