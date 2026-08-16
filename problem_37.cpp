/*#include <iostream>
#include <string>
using namespace std;

// Sum until -99;

double ReadNumber(string Message)
{
	float number = 0;
	cout << Message << endl;
	cin >> number;
	return number;
}

double SumNumbers()
{
	int sum = 0; number = 0; counter = 1;

	do
	{
		number = ReadNumber("Please enter Number " + to_string(counter));

		if (number == -99)
		{
			break;
		}

		sum += number;
		counter++;

	} while (number != -99);
}

int main()
{
	cout << endl << "Result = " << SumNumbers() << endl;

	return 0;
} */
