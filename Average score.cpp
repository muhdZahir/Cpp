#include <iostream>

using namespace std;

int main()
{
	int total = 0, scoreCounter = 0, score;
	float average;
	
	cout << "To stop entering scores, type -1.\n";
	cout << "Enter score = ";
	cin >> score;
	
	while (score != -1)
	{
		total = total + score;
		scoreCounter++;
		cout << "\nEnter score = ";
		cin >> score;
	}
	
	if (scoreCounter > 1)
	{
		average = total / scoreCounter;
		cout << endl << "The average score is " << average << endl;
	}
	else
		cout << "No score has been entered." << endl;
	
	cout << "End of program." << endl;

return 0;
}
