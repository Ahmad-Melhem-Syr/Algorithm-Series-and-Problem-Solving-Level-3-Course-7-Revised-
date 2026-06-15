#include <iostream>
using namespace std;

  enum enOddEven { Odd = 1 , Even = 2 };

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
		Array[i] = RandomNumber(1, 100);
	}
}
enOddEven IsEvenNumber(short Number)
{
	if (Number % 2 != 0)
		return enOddEven::Odd;
	else
		return enOddEven::Even;
}
short CheckEven(short Array[100] , short Length)
{
	short Counter = 0;

	for (short i = 0; i < Length; i++)
	{
		if (IsEvenNumber(Array[i]) == enOddEven::Even)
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

	cout << "\nEven Number Count is : " << CheckEven(Array, Length) << endl;

	system("pause > 0");
}