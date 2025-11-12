#include <iostream>

using namespace std;

int main()
{
	int x = 1;
	
	while(x <= 10)
	{
		if(x == 5)
		{
			x++;
			continue;
		}
		cout << x << " ";
		x++;
	}
	
	cout << "\nContinue statement causes x = 5 not printed.";

return 0;
}
