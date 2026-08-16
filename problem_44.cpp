/*#include <iostream>
#include <string>
using namespace std;

// Day Of Week;

enum enDayOfWeek { Sat = 1, Sun = 2,Mon = 3, 
	Tue = 4,Wed = 5, Thu = 6, Fri = 7 };

int ReadNuberInRange(string Message, int From, int To)
{
	int number = 0;
	do 
	{
		cout << Message << endl;
		cin >> number;

	} while (number < From || number > To);

	return number;
}

enDayOfWeek ReadDayOfWeek()
{
	return (enDayOfWeek)ReadNuberInRange("Please enter day number(Sat = 1, Sun = 2, Mon = 3, Tue = 4, Wed = 5, Thu = 6, Fri = 7) ? ", 1, 7);
}

string GetDayOfWeek(enDayOfWeek Day)
{
    switch (Day)
    {
    case enDayOfWeek::Sat:
        return "Saturday";
    case enDayOfWeek::Sun:
        return "Sunday";
    case enDayOfWeek::Mon:
        return "Monday";
    case enDayOfWeek::Tue:
        return "Tuesday";
    case enDayOfWeek::Wed:
        return "Wednesday";
    case enDayOfWeek::Thu:
        return "Thursday";
    case enDayOfWeek::Fri:
        return "Friday";
    default:
        return "Not a valid Day";  
    }
} 

int main()
{
	cout << GetDayOfWeek(ReadDayOfWeek9()) << endl;

	erturn 0;
} */

