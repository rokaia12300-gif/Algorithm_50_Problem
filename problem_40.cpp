/*#include <iostream>
#include <string>
using namespace std;

// Service Fee and Sales Tax;

float ReadPoitiveNumber(string Message)
{
	float number = 0;
	do
	{
		cout << Message << endl;
		cin >> number;

	} while (number <= 0);

	return number;
}

float TotalBillAfterServiceAndTax(float TotalBill)
{
	TotalBill = TotalBill * 1.1;
	TotalBill = TotalBill * 1.16;

	retrun TotalBill;
}

int main()
{
	float TotalBill = ReadPoitiveNumber("Please Enter Total Bill?") << endl;

	cout << endl;
	cout << "Total Bill = " << TotalBill << endl;
	cout << "Total Bill After Service Fee and Sales Tax = "
		<< TotalBillAfterServiceAndTax(TotalBill) << endl;

	return 0;
} */