/*#include <iostream>
#include <string>
using namespace std;

enum enNumberType { Odd = 1,Even = 2 };

int ReadNumber()
{
	int Num;
	cout << "Please enter a number? " << endl;
	cin >> Num;
	return Num;

}

enNumberType CheckNumberType(int Num)
{
	int Result = Num % 2;
	if (Result == 0)
		return enNumberType::Even;
	else
		return enNumberType::Odd;
}

void PtintNumberType(enNumberType NumberType)
{
	if (NumberType == enNumberType::Even)
		cout << "\n Number is Even. \n";
	else
		cout << "\n Number is odd \n";
}

int main()
{
	PtintNumberType(CheckNumberType(ReadNumber())); 

		return 0;
}  */