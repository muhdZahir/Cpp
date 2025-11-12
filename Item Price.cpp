#include <iostream>

using namespace std;

void itemPrice(int type, double &price)		//function to determine the price of food
{
	if (type == 1)
		price = 1.0;
	else if(type == 2)
		price = 5.0;
	else if (type == 3)
		price = 4.0;
	else
		price = 0.7;
}

void calc_quantity(double price, double food, double &payment)		//function to calculate the total price of food
{
	payment = food * price;
}

int main()
{
	int type, customer = 0;
	double price, payment, food, total1, total2, total_food, total_income = 0;
	
	cout << "1-roti canai / 2-beef murtabak / 3-chicken murtabak / 4-chapati";
	
	while (customer < 10)
	{	
		cout << endl << "\nEnter the type of food = ";
		cin >> type;
		itemPrice(type, price);
		
		cout << "\nHow many quantities? = ";
		cin >> food;
		calc_quantity(price, food, payment);
		
		total1 = payment;							//The total price of the first type of food
		
		cout << "\nEnter another type of food = ";
		cin >> type;
		itemPrice(type, price);
		
		cout << "\nHow many quantities? = ";
		cin >> food;
		calc_quantity(price, food, payment);
		
		total2 = payment;							//The total price of the second type of food
		
		total_food = total1 + total2;				//The total payment for the customer
		
		cout << "\nThe total payment of this customer is RM " << total_food;
		
		total_income = total_income + total_food;	//The total income from selling the food to the customers
		
		customer++;
	}
	
	cout << "\nThe total income of 10 customers is RM " << total_income << endl;
	
return 0;
}
