#include <iostream>
#include <ctype.h>
#include <string.h>

using namespace std;

int main()
{
	string choice;
	int score, numScore = 0;
	
	cout << "Do you want to start? (Y/N): ";
	cin >> choice;
	
	while (toupper(choice) != "NO")
	{
		cout << "\nEnter your score = ";
		cin >> score;
		
		numScore += 1;
		
		cout << "Do you want to continue? (Y/N): ";
		cin >> choice;
	}
	
	cout << "\nThe number of scores entered = " << numScore << endl;
	
return 0;
}
