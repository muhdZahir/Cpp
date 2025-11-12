#include <iostream>

using namespace std;

void distance_travelled(double speed, double time_period, double &distance)
{
	distance = speed * time_period;
}

int main()
{
	int car, Car = 0;
	double list[3];
	double speed, time_period, max = 0;
	double distance;
	
	for(car = 1; car <= 3; car++)
	{
		cout << "Car " << car << endl;
		cout << "Enter the speed: ";
		cin >> speed;
		cout << "Enter the time period: ";
		cin >> time_period;
		
		distance_travelled(speed, time_period, distance);
		
		cout << "Distance travelled: " << distance << " km "<< endl << endl;
		
		list[car] = distance;
	}
	
	for(car = 1; car <= 3; car++)
	{
		if(list[car] > max)
		{
			max = list[car];
			Car = car;
		}
	}
	
	cout << "Car " << Car << " has travelled further." << endl;
	
return 0;
}
