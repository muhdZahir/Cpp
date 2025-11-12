#include <iostream>
#include <math.h>

using namespace std;

int main()
{
	int side;
	int radius;
	int circle;
	const float PI = 3.142;
	
	int area_square;
	int area_shaded;
	
	radius = side/4;
	circle = PI * pow(radius,2);
	
	cout << "Side = ";
	cin >> side;
	cout << "Radius = " << radius << endl;
	cout << "Circle = " << circle << endl;
	
	area_square = side * 2;
	area_shaded = area_square - (4 * circle);
	
	cout << "The area of a square = " << area_square << endl;
	cout << "The area of the shaded region = " << area_shaded << endl;
	
	return 0;
}
