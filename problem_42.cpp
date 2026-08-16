/*#include <iostream>
#include <string>
using namespace std;

// Task Duration In Second;

struct strTaskDuration
{
	int NumberOfDays, NumberOfHours, NumberOfMinutes, NumberOfSeconds;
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

strTaskDuration ReadTaskDuration()
{
	strTaskDuration TaskDuration;

	TaskDuration.NumberOfDays = ReadPositiveNumber("Please Enter Number Of Days? ");
	TaskDuration.NumberOfHours = ReadPositiveNumber("Please Enter Number Of Hours? ");
	TaskDuration.NumberOfMintes = ReadPositiveNumber("Please Enter Number Of Mintes? ");
	TaskDuration.NumberOfSeconds = ReadPositiveNumber("Please Enter Number Of Seconds? ");

	return TaskDuration;
}

int TaskDurationInSecnds(strTaskDuration TaskDuration)
{
	int DurationInSeconds = 0;

	DurationInSeconds = TaskDuration.NumberOfDays * 24 * 60 * 60;
	DurationInSeconds += TaskDuration.NumberOfHours * 60 * 60;
	DurationInSeconds += TaskDuration.NumberOfMintes * 60;
	DurationInSeconds += TaskDuration.NumberOfSeconds;

	return DurationInSeconds;
} 

int main()
{
	cout << "\n Task Duration In Seconds: " << TaskDurationInSecnds(ReadTaskDuration()) << endl;
	cout << endl;

	return 0;
} */