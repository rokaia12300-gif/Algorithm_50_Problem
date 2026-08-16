/*#include <iostream>
#include <string>
using namespace std;

struct stInfo
{
	string FirstName;
	string LastName;
};

stInfo ReadInfo()
{
	stInfo Info;
	cout << "Please Enter Your First Name?"; cin >> Info.FirstName;

	cout << "Please Enter Your Last Name?"; cin >> Info.LastName;

	return Info;
};

string GetFullName(stInfo Info, bool Reversed)
{
	string FullName = "";
	if (Reversed)
	   FullName = Info.LastName + " " + Info.FirstName;
	else 
		FullName = Info.FirstName + " " + Info.LastName;

	return FullName;
};

void PrintFullName(stInfo FullName)
{
	cout << "\n Your full name is: " << FullName << endl;
}

int main()
{
	PrintFullName(GetFullName(ReadInfo(), true));
	return 0;
} */