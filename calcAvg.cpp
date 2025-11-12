#include <iostream>

using namespace std;

float calcAvg()
{
	int stud = 1;
	float age, sum, average;
	
	while(stud <= 10)
	{
		cout << "Enter the age of the student = ";
		cin >> age;
		cout << endl;
		
		sum += age;
		
		stud ++;
	}
	
	average = sum / 10;
	
	return average;
}

int main()
{
	int student;
	float age, sum, answer;
	
	answer = calcAvg();
	
	cout << "The average age of 10 students is " << answer << endl;
	
return 0;
}
