/*#include <iostream>
#include <string>
using namespace std;

// Factorial Of N!;

int ReadPositiveNumber(string Massage)
{
	int Number;
	do
	{
		cout << Massage << endl;
		cin >> Number;

	} while (Number < 0);

	return Number;
}

int Factorial(int N)
{
	int num = 1;

	for (int Counter = N; Counter >= 1; Counter--)
	{
		num = num * Counter;
	}

	return num;
}

int main()
{
	cout << Factorial(ReadPositiveNumber("Please enter a positive number? ")) << endl;

	return 0;
} */