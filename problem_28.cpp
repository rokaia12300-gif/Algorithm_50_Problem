/*#include <iostream>
#include <string>
using namespace std;

// Sum Odd Numbers from (1 to N);

enum enOddOrEven {Odd=1,Even=2};
 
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

int SumOddNumbersFrom1toN_UsingWhile(int N)
{
	int Counter = 0;
	int Sum = 0;
	cout << "Sum odd numbers using while statement:\n" << endl;

	while (Counter < N)
	{
		Counter++;
		if (CheckOddOrEven(Counter) == enOddOrEven::Odd)
		{
			Sum += Counter;
		}
	}
	return Sum;
}

int SumOddNumbersFrom1toN_UsingDoWhile(int N) 
{
	int Counter = 0;
	int Sum = 0;
	cout << "Sum odd numbers using while statement:\n" << endl;

	do 
	{
		Counter++;
		if (CheckOddOrEven(Counter) == enOddOrEven::Odd)
		{
			Sum += Counter;
		}

	} while (Counter < N);
	
}

int SumOddNumbersFrom1toN_UsingFor(int N)
{
	int Sum = 0;
	cout << "Sum odd number using For Statement:\n" << endl;

	for (int Counter = 1; Counter <= N; Counter++)
	{
		if (CheckOddOrEven(Counter) == enOddOrEven::Odd)
		{
			Sum += Counter;
		}
	}
	return Sum; 
}

int main()
{
	int N = ReadNumber();
	cout << SumOddNumbersFrom1toN_UsingWhile(N) << endl;
	cout << SumOddNumbersFrom1toN_UsingDoWhile(N) << endl;
	cout << SumOddNumbersFrom1toN_UsingFor(N) << endl;

	return 0;
} */