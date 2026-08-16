/*#include <iostream>
#include <string>
using namespace std;

// ATM PIN 3 Times;

string ReadPinCode()
{
	string PinCode;
	cout << "Please Enter PIN Code " << endl;
	cin >> PinCode;

	return PinCode;
}

bool Login()
{
	string PinCode;
	int	counter = 3;

	do
	{
		counter--;
		PinCode = ReadPinCode();

		if (PinCode == "1234")
		{
			return 1;
		}
		else
		{
			system("Color 4F");
			cout << "\n Wrong PIN, you have " << counter << "More tries " << endl;
		}
	} while (counter >= 1 && PinCode != "1234");

	return 0;

}

int main()
{
	if (Login())
	{
		system("Color 2F");

		cout << "\n Your Account Balance is " << 7500 << endl;

	}
	else
	{
		cout << "\n Your Card Blocked Call The Bank For Help. " << endl;
	}

	return 0;  
} */