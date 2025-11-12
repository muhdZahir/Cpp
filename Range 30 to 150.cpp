#include <iostream>

using namespace std;

int main()
{
	int number, count = 30, min = 30, max = 150;
	
	while (count >= min && count <= max)
	{
		number = count;
		if (number % 5 == 0 && number % 7 == 0)
			cout << number << endl;
		count += 5;
	}
	
	cout << endl << "These are the numbers." << endl;
}
