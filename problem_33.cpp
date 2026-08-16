/*#include <iostream>
#include <string>
using namespace std;

// Grade A,B,C,D,E,F;

int ReadNumberInRage(int From, int To)
{
	int grade;
	do
	{
		cout << "Please enter a Grade between 0 and 100?" << endl;
		cin >> grade;
	} while (grade < From || grade > To);

	return 0;
}

char GetGradeLetter(int Grade)
{
	if (Grade >= 90)
		return 'A';
	else if (Grade >= 80)
		return 'B';
	else if (Grade >= 70)
		return 'C';
	else if (Grade >= 60)
		return 'D';
	else if (Grade >= 50)
		return 'E';
	else
		return 'F';
}

int main()
{
	cout << endl << "Result = " << GetGradeLetter(ReadNumberInRage(0, 100));

	return 0;
} */