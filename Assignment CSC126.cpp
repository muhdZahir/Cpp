#include <iostream>		//
#include <ctype.h>		//
#include <iomanip>		//

using namespace std;	//

//
void inputData(long &, float &, char &, char &);

//
float calcBasicCharge(float);

//
void calcAddService(char, float &);

//
void displayReceipt(long, float, char, float);

//
int main()
{
	long ID, customer;
	char status, service, proceed = 'y';
	float weight, add_charge, total_charge, total_collection;
	
	while(tolower (proceed) == 'y')
	{
		customer++;
		
		inputData(ID, weight, status, service);
		
		cout << fixed << setprecision(2);
		calcAddService(service, add_charge);
		total_charge = calcBasicCharge(weight) + add_charge;
		
		if(toupper (status) == 'R')
			total_charge -= 1.0;
		
		displayReceipt(ID, weight, service, total_charge);
		
		total_collection += total_charge;
		
		cout << "\nMore customer (y-yes,n-no): ";
		cin >> proceed;
	}
	
	cout << "\nNumber of Customer: " << customer << endl;
	cout << "Total Collection: RM " << total_collection << endl;
	
	return 0;
}

void inputData(long &ID, float &weight, char &status, char &service)
{
	cout << "Enter Customer ID: ";
	cin >> ID;
	
	cout << "Enter Customer Status (R-regular, W-new): ";
	cin >> status;
	
	cout << "Enter Weight of Fabric (in kg): ";
	cin >> weight;
	
	cout << endl << "Additional Service: " << endl;
	cout << "a)\t No additional service " << endl;
	cout << "b)\t Fabric collection service only - extra charge RM 3.00 \n";
	cout << "c)\t Fabric delivery service only - extra charge RM 3.00 \n";
	cout << "d)\t Fabric collection and delivery service - extra charge RM 6.00 \n";
	cout << "Additional Service No? ";
	cin >> service;
}

//
float calcBasicCharge(float weight)
{
	float basic_charge;
	if(weight <= 4.0)
		return basic_charge = 2.0 * weight;
	else
		return basic_charge = (2.0 * 4.0) + (1.5 * (weight - 4.0));
}

//
void calcAddService(char service, float &add_charge)
{
	if(tolower (service) == 'a')
		add_charge = 0.0;
	else if(tolower (service) == 'b' || tolower (service) == 'c')
		add_charge = 3.0;
	else
		add_charge = 6.0;
}

//
void displayReceipt(long ID, float weight, char service, float total_charge)
{
	cout << "\nRotan Tunggal Fabric Folding Service\n";
	cout << "----------------------------------------" << endl;
	cout << "Customer ID: " << ID << endl;
	cout << "Fabric Weight: " << weight << " kg" << endl;
	
	if(tolower (service) == 'a')
		cout << "Additional Service: a)	No additional service";
	else if(tolower (service) == 'b')
		cout << "Additional Service: b)	Fabric collection service only";
	else if(tolower (service) == 'c')
		cout << "Additional Service: c)	Fabric delivery service only";
	else
		cout << "Additional Service: d)	Fabric collection and delivery service";
	
	
	cout << endl << "Total Payment: RM " << total_charge << endl;
	cout << "\n***THANK YOU***";
	cout << "\n----------------------------------------\n";
}

