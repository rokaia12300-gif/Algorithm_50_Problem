/*#include <iostream>
#include <string>
using namespace std;

// power of m;

int ReadNumber()
{
	int num;
	cout << "Please enter a number? " << endl;
	cin >> num;
	return num;
}

int ReadPower()
{
	int number;
	cout << "Please enter the power? " << endl;
	cin >> number;
	return number;
}

int PowerOfM(int num, int M)
{
	if (M == 0)
	{
		//Any number powered to zero gives 1
		return 1;
	}

	int P = 1;

	for (int i = 1; i <= M; i++)
	{
		P = P * num;
	}

	return P;
}

int main()
{
	cout << endl << "Result = " << PowerOfM(ReadNumber(), ReadPower());

	return 0;
} */