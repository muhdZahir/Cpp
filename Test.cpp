#include <iostream>

using namespace std;

int main()
{
	int mark;
	char gender;
	
	cout << "Enter the mark = ";
	cin >> mark;
	cout << "Enter the gender (m,f) = ";
	cin >> gender;
	
	if (mark>=50 && gender=='m')
	
		cout << "\nPass " << endl;
	
	else
	
		cout << "\nFail " << endl;
		
	cout << "Thank you for using this program. " << endl;
	
	return 0;
}
