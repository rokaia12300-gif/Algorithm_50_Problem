/*#include <iostream>
#include <string>
using namespace std;

// Circle Area Inscribed in an Isosceles Triangle;

void ReadTringlData(double& num1, double& num2)
{
	cout << "Please enter triangle side Number1 ? " << endl;
	cin >> num1;

	cout << "Please enter triangle base Number2 ? " << endl;
	cin >> num2;

}

double CircleAreaByITringle(double num1, double num2)
{
	const  float PI = 3.141592653589793238;
	float Area = PI * (pow(num2, 2) / 4) * ((2 * num1 - num2) / (2 * num1 + num2));
	return Area;
}

void PrintResult(double Area)
{
	cout << "\n Circle Area = " << Area << endl;

}

int main()
{
	double num1, num2;
	ReadTringlData(num1, num2);
	PrintResult(CircleAreaByITringle(num1,num2));

	return 0;
} */