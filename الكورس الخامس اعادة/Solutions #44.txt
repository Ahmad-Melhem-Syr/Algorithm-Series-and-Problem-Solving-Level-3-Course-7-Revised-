#include <iostream>
using namespace std;

  enum enPositiveNumber { Positive = 1 , NotPositive = 2 };

short ReadLength(string Message)
{
	short Length = 0;

	do
	{
		cout << Message, cin >> Length;
	} while (Length <= 0);
	return Length;
}
short RandomNumber(short From, short To)
{
	short Rand = rand() % (To - From + 1) + From;
	return Rand;
}
void FillArray(short Array[100], short Length)
{
	for (short i = 0; i < Length; i++)
	{
		Array[i] = RandomNumber(-100,100);
	}
}
enPositiveNumber IsPositiveNumber(short Number)
{
	if (Number > 0)
		return enPositiveNumber::Positive;
	else
		return enPositiveNumber::NotPositive;
}
short PositiveNumberCount(short Array[100] , short Length)
{
	short Counter = 0;

	for (short i = 0; i < Length; i++)
	{
		if (IsPositiveNumber(Array[i]) == enPositiveNumber::Positive)
		{
			Counter++;
		}
	}
	return Counter;
}
void PrintArray(short Array[100], short Length)
{
	for (short i = 0; i < Length; i++)
	{
		cout << Array[i] << "  ";
	}
	cout << endl;
}
int main()
{
	srand((unsigned)time(NULL));

	short Array[100], Length = 0;

	Length = ReadLength("Please Enter Length ? ");

	FillArray(Array, Length);

	cout << "\nArray Elements is : ";
	PrintArray(Array, Length);

	cout << "\nPositive Number Count is : " << PositiveNumberCount(Array, Length) << endl;

	system("pause > 0");
}