/*Building a program to accept user's first and last name.
Then, print them in reverse order.
CS1101D  2020892534  Muhd.Zahiruddin*/

#include <iostream> //using iostream
#include <string.h> //using string.h

using namespace std; //using namespace std

int main() //general function
{
	//declare variable
	char FirstName[70], LastName[60];
	
	cout << "Please type in your first name= \a"; //prompt user to enter first name
	cin.getline(FirstName,70);					  //read characters from keyboard and store
	cout << "Please type in your last name= \a";  //prompt user to enter last name
	cin.getline(LastName,70);			  		  //read characters from keyboard and store
	
	//display and print output in the screen
	cout << endl << "Your full name is " << LastName << " \a" << FirstName << endl;

	return 0;
}//end of main()
