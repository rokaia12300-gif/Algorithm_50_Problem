/*#include <iostream>
#include <string>
using namespace std;

// Monthly Loan Installment ;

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

float MonthlyInstallment(float LoanAmount, float HowMonyMonths)
{
	return (float)LoanAmount / HowMonyMonths;
}

int main()
{
	float LoanAmount = ReadPositiveNumber("Please Enter Loan Amount? ");
	float HowMonyMonths = ReadPositiveNumber("How Many Months? ");

	cout << "\n Monthly Installment = " << MonthlyInstallment(LoanAmount, HowMonyMonths) << endl;
	cout << endl;

	return 0;
} */


