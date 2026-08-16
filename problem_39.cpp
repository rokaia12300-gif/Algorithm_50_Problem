/*#include <iostream>
#include <string>
using namespace std;

//   Pay Remainder;

float ReadPositiveNumber(string Message)
{
	float number = 0;
	do
	{
		cout << Message << endl;
		cin >> number;

	} while (number <= 0);

	return number;
}

float CalculaterReminder(float TotalBill, float TotalCashPaid)
{
	return TotalCashPaid - TotalBill;
}

int main()
{
	float TotalBill = ReadPositiveNumber("Please Enter Total Bill? ") << endl;
	float TotalCashPaid = ReadPositiveNumber("Please Enter Total Cash Paid? ") << endl;

	cout << endl;
	cout << "Total Bill = " << TotalBill << endl;
	cout << "Total Cash Paid = " << TotalCashPaid << endl;

	cout << "****************************************\n";
	cout << "Remainber = " << CalculaterReminder(TotalBill, TotalCashPaid) << endl;

	return 0;
} */