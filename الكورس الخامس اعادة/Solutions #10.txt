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
void PrintDigit(short Number)
{
	short Remander = 0;

	while (Number > 0)
	{
		Remander = Number % 10;
		Number = Number / 10;
		cout << Remander << endl;
	}
}
int main()
{
	PrintDigit(Remander(ReadNumber("Please Enter Number ? ")));
	system("pause>0");
}