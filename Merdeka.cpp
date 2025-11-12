#include <iostream>
#include <string.h>

using namespace std;

int main()
{
	string word;
	
	cout << "Enter the word = ";
	cin >> word;
	
	while (word != "merdeka")
	{
		cout << "\aWrong word! \nPlease try again.";
		cout << endl << "Enter the word = ";
		cin >> word;
	}
	
	cout << "\nCongratulations, you found the word!! \nRemarkable!" << endl;
}
