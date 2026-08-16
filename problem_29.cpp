/*#include <iostream>
#include <string>
using namespace std;

// sum even numbers from (1 to n);

enum enOddOrEven { Odd = 1, Even = 2 };

int ReadNumber()
{
	int Number; cout << "Please enter a number? " << endl;
	cin >> Number;
	return Number;

}

enOddOrEven CheckOddOrEven(int Number)
{
	if (Number % 2 != 0)
		return enOddOrEven::Odd;
	else
		return enOddOrEven::Even;
}

int SumEvenNumbersFrom1toN_UsingWhile(int N)
{
	int Counter = 0;
	int Sum = 0;
	cout << "Sum even numbers using while statement:\n" << endl;

	while (Counter < N)
	{
		Counter++;
		if (CheckOddOrEven(Counter) == enOddOrEven::Even)
		{
			Sum += Counter;
		}
	}
	return Sum;
}

int SumEvenNumbersFrom1toN_UsingDoWhile(int N)
{
	int Counter = 0;
	int Sum = 0;
	cout << "Sum even numbers using while statement:\n" << endl;

	do
	{
		Counter++;
		if (CheckOddOrEven(Counter) == enOddOrEven::Even)
		{
			Sum += Counter;
		}

	} while (Counter < N);

}

int SumEvenNumbersFrom1toN_UsingFor(int N)
{
	int Sum = 0;
	cout << "Sum even number using For Statement:\n" << endl;

	for (int Counter = 1; Counter <= N; Counter++)
	{
		if (CheckOddOrEven(Counter) == enOddOrEven::Even)
		{
			Sum += Counter;
		}
	}
	return Sum;
}

int main()
{
	int N = ReadNumber();
	cout << SumEvenNumbersFrom1toN_UsingWhile(N) << endl;
	cout << SumEvenNumbersFrom1toN_UsingDoWhile(N) << endl;
	cout << SumEvenNumbersFrom1toN_UsingFor(N) << endl;

	return 0;
}  */