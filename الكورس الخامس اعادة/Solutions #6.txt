#include <iostream>
using namespace std;

short ReadNumner(string Massage)
{
	short Number = 0;

	do
	{
		cout << Massage, cin >> Number;
	} while (Number < 0);
	return Number;
}
short SumOfDigits(short Number)
{
	short Remander = 0;
	short Sum = 0;																	  

	while (Number > 0)
	{
		Remander = Number % 10;
		Number = Number / 10;
		Sum += Remander;
	}
	return Sum;
}
void PrintDigits(short SumOfDigits)
{
	cout << "\nSum Of Digits is : " << SumOfDigits << endl;
}
int main()
{
	PrintDigits(SumOfDigits(ReadNumner("Please Enter Number ? ")));
}