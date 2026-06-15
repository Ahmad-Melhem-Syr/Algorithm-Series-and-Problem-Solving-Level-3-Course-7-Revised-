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
short ReverseNumber(short Number)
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
int main()
{
	cout << "Reverse is : " << ReverseNumber(ReadNumber("Please Enter Number ? "));
	system("pause > 0");
}