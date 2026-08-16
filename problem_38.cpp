/*#include <iostream>
#include <string>
using namespace std;

// prime number;

enum enPrimNotPrime { prime = 1, notprime = 2, };

double ReadPositiveNumber(string Message)
{
	double number = 0;
	do
	{
		cout << Message << endl;
		cin >> number;

	} while (number <= 0);

	return number;
}

enPrimNotPrime CheckPrime(int number)
{
	int m = round(number / 2);

	for (int counter = 2; counter <= m; counter++)
	{
		if (number % counter == 0)
			return enPrimNotPrime::notprime;
	}

	return enPrimNotPrime::prime;
}

void PrimNumberType(int number)
{
	switch (CheckPrime(number))
	{
	case enPrimNotPrime::prime:
		cout << "The number is Prime\n";
		break;
	case enPrimNotPrime::notprime:
		cout << "The number is Not prime\n";
		break;
	}
}

int main()
{
	PrimNumberType(ReadPositiveNumber("Please enter a Positive number? ")) << endl;

	return 0;
} */