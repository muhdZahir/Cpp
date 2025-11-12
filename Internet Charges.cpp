#include <iostream>
#include <string.h>

using namespace std;

double calcCharge(char package, int data)
{
	double Charge;
	
	if(package == 'B')
	{
		if(data <= 6000)
			Charge = 48;
		else
			Charge = 48 + ((data - 6000) * 0.1);
	}
	else
	{
		if(data <= 10000)
			Charge = 88;
		else
			Charge = 88 + ((data - 10000) * 0.05);
	}
	
	return Charge;
}

int main()
{
	int data, max = 0, customer, customerA = 0, customerB = 0, person;
	char package;
	double total_charges;
	char name[80], Name[80];
	
	cout << "******* Welcome to Malaysia SupeBand *******" << endl;
	cout << "--------------------------------------------" << endl;
	
	cout << "Please enter the number of customers: ";
	cin >> customer;
	cin.ignore();
	
	for(person = 1; person <= customer; person++)
	{
		cout << "\nCustomer " << person;
		cout << "\nEnter Name: ";
		cin.getline(name,80);
		
		cout << "Enter Package type (A - advance, B - basic): ";
		cin >> package;
		
		cout << "Enter Total Internet use (in MB): ";
		cin >> data;
		cin.ignore();
		
		cout << "Total to be paid by " << name << " : RM " << calcCharge(package, data) << endl;
		
		total_charges += calcCharge(package, data);
		
		if(package == 'B')
			customerB++;
		else
			customerA++;
		
		if(calcCharge(package, data) > max)
		{
			max = calcCharge(package, data);
			strcpy(Name,name);
		}
	}
	
	cout << "\nTotal Charges: RM " << total_charges << endl;
	cout << "Number of customers for package A: " << customerA << endl;
	cout << "Number of customers for package B: " << customerB << endl;
	cout << "The customer with the highest charge is: " << Name << endl;
	
return 0;
}
