#include <iostream>

using namespace std;

int main()
{
	int list[5] = {8, 10, 5, 7, 11};
	int index;
	float sum = 0, average;
	
	for(index = 0; index < 5; index++)
	{
		sum = sum + list[index];
		average = sum / 5;
	}
	
	cout << "The sum is " << sum << endl;
	cout << "The average is " << average << endl;
	
return 0;
}
