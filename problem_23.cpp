/*#include <iostream>
#include <string>
using namespace std;


// Circle Area Described Around an Arbitary Triangle;

void ReadTriangleData(double& num1, double& num2, double& num3)
{
	cout << "Please enter triangle side Number1 ? " << endl;
	cin >> num1;

	cout << "Please enter triangle base Number2 ? " << endl;
	cin >> num2;

	cout << "Please enter triangle base Number3 ? " << endl;
	cin >> num3;

}

double CircleAreaByATriangle(double num1, double num2, double num3)
{
	const  float PI = 3.141592653589793238;
	float P;
	P = (num1 + num2 + num3) / 2;
	float T;
	T = (num1 * num2 * num3) / (4 * sqrt(P * (P-num1) * (P-num2) * (P-num3)));
	float Area = PI * pow(T, 2);
	return Area;
}

void PrintResult(double Area)
{
	cout << "\n Circle Area = " << Area << endl;

}

int main()
{
	double num1, num2, num3;
	ReadTriangleData(num1, num2, num3);
	PrintResult(CircleAreaByATriangle(num1,num2,num3));

	return 0;
} */