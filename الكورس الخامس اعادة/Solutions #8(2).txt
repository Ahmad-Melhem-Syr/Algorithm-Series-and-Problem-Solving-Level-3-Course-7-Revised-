#include <iostream>
using namespace std;

int ReadNumber(string Message)
{
	int Number = 0;

	do
	{
		cout << Message, cin >> Number;
	} while (Number < 0);
	return Number;
}
short CountDigits(int Number , short Digit)
{
	short Remander = 0, Counter = 0;

	while (Number > 0)
	{
		Remander = Number % 10;
		Number = Number / 10;
		if (Remander == Digit)
		{
			  Counter++;
		}
	}
	return Counter;
}
int main()
{
	int Number = ReadNumber("Please Enter Numer ? ");
	short Digit = ReadNumber("Please Enter Digit ? ");

	cout << "Digit " << Digit << " Frequency is " << CountDigits(Number, Digit) << endl;
	system("pause > 0");
}