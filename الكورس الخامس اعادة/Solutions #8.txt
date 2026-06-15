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
short FrequencyDigits(short Number , short Digit)
{
	short Remander = 0;
	short Counter = 0;																	  

	while (Number > 0)
	{
		Remander = Number % 10;
		Number = Number / 10;
		
		if (Digit == Remander)
		{
			Counter++;
		}
	}
	return Counter;
}
void PrintFrequencyDigits(short Digit ,short Frequency)
{
	cout << "\nDigit is : " << Digit << " Frequency is " << Frequency << endl;
}
int main()
{
	short Number = ReadNumner("\nPlease Enter Number ? ");
	short Digit = ReadNumner("\nPlease Enter Digit ? ");
	PrintFrequencyDigits(Digit, FrequencyDigits(Number, Digit));
}