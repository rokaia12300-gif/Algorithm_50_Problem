/*#include <iostream>
#include <string>
using namespace std;

// Seconds to Days Hours Minutes Seconds;

struct strTaskDuration
{

	int NumberOfDays, NumberOfHours, 
	NumberOfMinutes, NumberOfSeconds;
};

int ReadPositiveNumber(string Message)
{

	float number = 0;
	do
	{
		cout << Message << endl;
		cin >> number;

	} while (number <= 0);

	return number;
}

strTaskDuration SecondsToTaskDuration(int TotalSeconds)
{
	strTaskDuration TaskDuration;

	const int SecondsPerDay = 24 * 60 * 60;
	const int SecondsPerHours = 60 * 60;
	const int SecondsPerMinute = 60;

	int Remainder = 0;
	TaskDuration.NumberOfDays = float(TotalSeconds / SecondsPerDay);
	Remainder = TotalSeconds % SecondsPerDay;
	TaskDuration.NumberOfHours = float(Remainder / SecondsPerHours);
	Remainder = TotalSeconds % SecondsPerHours;
	TaskDuration.NumberOfMinutes = float(Remainder / SecondsPerMinute);
	Remainder = Remainder % SecondsPerMinute;
	TaskDuration.NumberOfSeconds = Remainder;

	return TaskDuration;
}

void PrintTaskDurationDetails(strTaskDuration TaskDuration)
{
	cout << endl;
	cout << TaskDuration.NumberOfDays << ":"
		<< TaskDuration.NumberOfHours << ":"
		<< TaskDuration.NumberOfMinutes << ":"
		<< TaskDuration.NumberOfSeconds << endl;
}

int main()
{
	int TotalSeconds = ReadPositiveNumber("Please EnterTotal Seconds? ");
	PrintTaskDurationDetails(SecondsToTaskDuration(TotalSeconds));

	return 0;
} */