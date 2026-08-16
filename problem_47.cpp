/*#include <iostream>
#include <string>
using namespace std;

// Loan Installment Months;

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

float TotalMonths(float LoanAmount, float MonthlyInstallment)
{
	return (float)LoanAmount / MonthlyInstallment;
}

int main()
{
	float LoanAmount = ReadPositiveNumber("Please Enter Loan Amount? ");
	float MonthlyInstallment = ReadPositiveNumber("Please Enter Montly Installment");

	cout << "\n Total Months to pay = " << TotalMonths(LoanAmount, MonthlyInstallment) << endl;
	cout << endl;

	return 0;
} */