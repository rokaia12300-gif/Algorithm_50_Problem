/*#include <iostream>
#include <string>
using namespace std;

// Commission Percentage (TotalSales );

int ReadTotalSales()
{
	int totalsales;
	cout << "Please enter a Total Sales? " << endl;
	cin >> totalsales;

	return totalsales;
}

double GetComissionPercentage(double TotalSales)
{
	if (TotalSales >= 1000000)
		return 0.01;
	else if (TotalSales >= 500000)
		return 0.02;
	else if (TotalSales >= 100000)
		return 0.03;
	else if (TotalSales >= 50000)
		return 0.05;
	else
		return 0.00;
}
double CalculateTotalComission(double TotalSales)
{
	return GetComissionPercentage(TotalSales) * TotalSales;
}

int main()
{
	double TotalSales = ReadTotalSales();

	cout << endl << "Comission Percentage = " << GetComissionPercentage(TotalSales) * 100 << "%" << endl;
	cout << endl << "Total Comission = " << CalculateTotalComission(TotalSales) << endl;

	return 0;
} */

