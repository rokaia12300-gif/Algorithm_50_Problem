/*#include <iostream>
#include <string>
using namespace std;

// Print Number From 1 to N ;

int ReadNumber()
{
	int Number;
	cout << "Please enter a number? " << endl;
	cin >> Number;
	return Number;
}

void PrintRangeFrom1toN_UsingWhile(int N)
{
	int Counter = 0;
	cout << "Range Printed using While Statement:\n";
	
	while (Counter < N)
	{
		Counter++;
		cout << Counter << endl;
	}
}

void PrintRangeFrom1toN_UsingDoWhile(int N)
{
	int Counter = 0;
	cout << "Range Printed using Do..While Statement:\n";

	do
	{
		Counter++;
		cout << Counter << endl;
	} while (Counter < N);
}

void PrintRangeFrom1toN_UsingFor(int N)
{
	cout << "Range Printed using For Statement:\n";

	for (int Counter = 1; Counter <= N; Counter++)
	{
		cout << Counter << endl;
	}
}

int main()
{
	int N = ReadNumber();
	PrintRangeFrom1toN_UsingWhile(N);
	PrintRangeFrom1toN_UsingDoWhile(N);
	PrintRangeFrom1toN_UsingFor(N);

	return 0;
} */