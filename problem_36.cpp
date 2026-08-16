/*#include <iostream>
#include <string>
using namespace std;

// Simple Calculator;

enum enOperationType 
{ 
	Add = '+', Subtract = '-',

    Multiply = '*', Divide = '/' 
};

float ReadNumber(string Message)
{
	float number = 0;
	cout << Message << endl;
	cin >> number;
	return number;
}

enOperationType ReadOpType()
{
	char OT = '+';

	cout << "Please enter Operation Type (+ , - , * , / )? " << endl;
	cin >> OT;

	return (enOperationType)OT;
}
 
float Calculate(double number1, double number2, enOperationType OpType)
{
	switch (OpType)
	{
	case enOperationType::Add:
		return number1 + number2;

	case enOperationType::Subtract:
		return number1 - number2;

	case enOperationType::Multiply:
		return number1 * number2;

	case enOperationType::Divide:
		return number1 / number2;

	default:
		return number1 + number2;
	}
}

int main()
{
	double number1 = ReadNumber("Please enter the first number? ") << endl;
	double number2 = ReadNumber("Please enter the second number? ") << endl;

	enOperationType OpTyep = ReadOpType();

	cout << endl << "Result = " << Calculate(number1, number2, OpType) << endl;

	return 0;
} */