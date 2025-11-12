#include <iostream> // using iostream

using namespace std; // using namespace standard

void findArea(int length, int width, int height)
{
	int area;
	
	area = length * width * height;
	
	cout << "The area of rectangle is " << area << endl;
}

int main () // general function
{
	//declare input variable 
	int length, width, height;
	
	cout << "Please insert the length: ";	//prompt user to enter first number
	cin >> length;							//read value from keyboard and store in length
	cout << "Please insert the width: ";	//prompt user to enter second number
	cin >> width;							//read value from keyboard and store in width
	cout << "Please insert the height: ";
	cin >> height;
	
	findArea(length, width, height);

return 0;	
} //end of main()
