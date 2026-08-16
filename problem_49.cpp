/*#include <iostream>
#include <string>
using namespace std;

// ATM PIN ;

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

	do
	{
		PinCode = ReadPinCode();

		if (PinCode == "1234")
		{
			return 1; // this will exit the function and return
		}
		else
		{
			cout << "\n Wrong PIN \n";
			system("Color 4F"); // turn screen to Red
		}
	} while (PinCode != "1234");

	return 0;
}

int main()
{
	if (Login())
	{
		system("Color 2F"); // turn screen to green
		cout << "\n Your Account Balance is " << 7500 << endl;

	}; 

	return 0;
} */
