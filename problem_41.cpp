/*#include <iostream>
#include <string>
using namespace std;

// Weeks and Days;

float ReadPositiveNumber(string Message)
{
    float number = 0;
    do
    {
        cout << Message << endl;
        cin >> number;

    } while (number <= 0);

    return number;
}

float HoursToDays(float NumberOfHours)
{
    return (float)NumberOfHours / 24;
} 

float HoursToWeeks(float NumberOfHours)
{
    return (float)NumberOfHours / 24 / 7;
}

float DayeToWeeks(float NumberOfDays)
{
    return (float)NumberOfDays / 7;
}

int main()
{
    float NumberOfHours = ReadPositiveNumber("Please Enter Number Of Hours? ");
    float NumberOfDays = HoursToDays(NumberOfHours);
    float NumberOfWeeks = DayeToWeeks(NumberOfDays);

    cout << endl;
    cout << "Total Hours = " << NumberOfHours << endl;
    cout << "Total Days = " << NumberOfDays << endl;
    cout << "Total Weeks = " << NumberOfWeeks << endl;

    return 0;
} */
