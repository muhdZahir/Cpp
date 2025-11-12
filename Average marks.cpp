#include <iostream>

using namespace std;

int main()
{
	int list[100];
	int student, mark = 0;
	double sum, average;
	
	for(student = 0; student < 100; student++)
	{
		cout << "Enter the marks = ";
		cin >> list[student];
	}
	
	for(student = 0; student < 100; student++)
	{
		sum += list[student];
	}
	
	average = sum / 100;
	
	for(student = 0; student < 100; student++)
	{
		if(list[student] < average)
		{
			mark++;
		}
	}
	
	cout << "\nThe average marks: " << average;
	cout << "\nThe number of students whose marks are below average: " << mark << endl;
	
return 0;
}
