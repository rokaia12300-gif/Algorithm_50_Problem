/*#include <iostream>
#include <string>
using namespace std;

// Mark Pass Fail;

enum enPassFail {pass=1, Fail=2};

int ReadMark()
{
	int Mark;
	cout << "Please enter your mark?" << endl;
	cin >> Mark;
	return Mark;
}

enPassFail CheckMark(int Mark)
{
	if (Mark >= 50)
		return enPassFail::pass;
	else
		return enPassFail::Fail;

}

void PrintResults(int Mark)
{
	if (CheckMark(Mark) == enPassFail::pass)
		cout << "\n You Passed" << endl;
	else
		cout << "\n You Faild" << endl;
}

int main()
{
	PrintResults(ReadMark());

	return 0;
} */

  