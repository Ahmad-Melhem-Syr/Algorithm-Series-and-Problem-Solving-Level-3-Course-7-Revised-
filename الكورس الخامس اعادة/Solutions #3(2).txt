#include <iostream>
using namespace std;

short ReadNumber(string Message)
{
	short Number = 0;

	do
	{
		cout << Message, cin >> Number;
	} while (Number < 0);
	return Number;
}

bool IsPerfectNumber(short Number)
{
	short Sum = 0;

	for (short i = 1; i < Number; i++)
	{
		if (Number % i == 0)
		{
			Sum += i;
		}
	}
	return Number == Sum;
}
void PrintPerfectNumber(bool PerfectNumber)
{
	if (PerfectNumber)
	{
		cout <<"\n" << " is Perfect Number . " << endl;
	}
	else 
	{
		cout <<"\n" << " is Not Perfect Number . " << endl;
	}
}
int main()
{
	PrintPerfectNumber(IsPerfectNumber(ReadNumber("Please Enter Number ? ")));
	system("pause>0");
}