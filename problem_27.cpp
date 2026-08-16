/*#include <iostream>
#include <string>
using namespace std;

// Print Numbers from ( N to 1 );

int ReadNumer()
{
	int Number;
	cout << "Please enter a number? " << endl;
	cin >> Number;
	return Number;
}

void PrintRangeFromNot1_UsingWhile(int N)
{
	int Counter = N + 1;
	cout << "Range Printed using While Statement:\n";

	while (Counter > 1)
	{
		counter--;
		cout << Counter << endl;
	}
}

void PrintRangeFromNot1_UsingDoWhile(int N)
{
	int Counter = N + 1;
	cout << "Range Printed using Do..While Statement:\n";

	do 
	{
		counter--;
		cout << Counter << endl;


	} while (Counter > 1);
}

void PrintRangeFromNot1_UsingFor(int N)
{
	cout << "Range Printed using For Statement:\n";

	for (int Counter = N; Counter >= 1; Counter--)
	{
		cout << Counter << endl;
	}
}

int main()
{
	int N = ReadNumber();
	PrintRangeFromNot1_UsingWhile(N);
	PrintRangeFromNot1_UsingDoWhile(N);
	PrintRangeFromNot1_UsingFor(N);

	return 0;
} */