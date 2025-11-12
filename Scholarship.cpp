#include <iostream>

using namespace std;

int main()
{
	int length_study;
	char type_study;
	float amount_semester, cgpa, yearly_income, total_amount;
	
	cout << "Enter your type of study (1-Diploma at Public/2-Bachelor at Public/3-Diploma at Private/4-Bachelor at Private) = ";
	cin >> type_study;
	cout << "Enter your cgpa = ";
	cin >> cgpa;
	cout << "Enter your length of study (in semester) = ";
	cin >> length_study;
	cout << "Enter your parents yearly income = ";
	cin >> yearly_income;
	
	if (type_study == 1 && yearly_income <= 50000.00 && cgpa >= 3.30)
		amount_semester = 2000.00;
	else if (type_study == 2 && yearly_income <= 50000.00 && cgpa >= 3.30)
		amount_semester = 3500.00;
	else if (type_study == 3 && yearly_income <= 50000.00 && cgpa >= 3.30)
		amount_semester = 3000.00;
	else
		amount_semester = 4500.00;
	
	total_amount = length_study * amount_semester;
	
	cout << "The total amount of scholarship that you will receive is RM " << total_amount << endl;
		
return 0;
}
