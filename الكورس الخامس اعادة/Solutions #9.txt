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
int CountDigits(int Number, short Digit)
{
	int Remander = 0, Counter = 0;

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
void PrintDigit(int Number)
{
	for (short i = 0; i <= 9; i++)
	{
		short Freq = CountDigits(Number, i);
		if (Freq > 0)
		{
			cout << "Digit " << i << " Frequency is " << Freq << " Tines(s) " << endl;
		}
	}
}
int main()
{
	PrintDigit(ReadNumber("Please Entre Number ? "));
	system("pause > 0");
}