#include <iostream>
using namespace std;

short ReadNumber(string Massage)
{
	short Number = 0;

	do
	{
		cout << Massage, cin >> Number;
	} while (Number < 0);
	return Number;
}
short Remander(short Number)
{
	short Remander = 0;
	short Number2 = 0;

	while (Number > 0)
	{
		Remander = Number % 10;
		Number = Number / 10;
		Number2 = Number2 * 10 + Remander;
	}
	return Number2;
}
bool IsPalindromeNumber(short Number)
{
		return (Number == Remander(Number));
}
void PrintPalindromeNumber(short Number)
{
	if (IsPalindromeNumber(Number))
	{
		cout << "\n Yes , it is Palindrom Number . " << endl;
	}
	else
	{
		cout << "\n No it is Not Palindrom Number . " << endl;
	}
}
int main()
{
	
	PrintPalindromeNumber(ReadNumber("Please Enter Number ? "));
	system("pause>0");
}