/*The length and width of rectangle is 5cm and 8cm respectively.
Calculate the perimeter and area of rectangle.
Class=CS1101D ID=2020892534*/

#include <iostream> // using iostream

using namespace std; // using namespace standard

int main () // general function

{
	//declare input variable 
	int length, width;
	
	// declare output variable
	int perimeter, area;
	
	cout << "Please insert the length: ";	//prompt user to enter first number
	cin >> length;							//read value from keyboard and store in length
	cout << "Please insert the width: ";	//prompt user to enter second number
	cin >> width;							//read value from keyboard and store in width
	
	//calculate perimeter - in CPU and memory
	perimeter = 2 * (length + width);
	
	//calculate area - in CPU and memory
	area = length * width;
	
	//display output variable (perimeter and area) to the screen console (monitor)
	cout << "The perimeter of rectangle is " << perimeter << endl;
	cout << "The area of rectangle is " << area;
	
	return 0;	
} //end of main()
