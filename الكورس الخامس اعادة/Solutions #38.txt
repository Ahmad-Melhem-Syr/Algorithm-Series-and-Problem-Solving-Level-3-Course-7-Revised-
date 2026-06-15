#include <iostream>
using namespace std;

enum enOddEven { Odd = 1, Even = 2 };

short ReadLength(string Message)
{
	short Length = 0;

	do
	{
		cout << Message, cin >> Length;
	} while (Length < 0);
	return Length;
}
short RandomNumber(short From, short To)
{
	short Rand = rand() % (To - From + 1) + From;
	return Rand;
}
enOddEven CheckNumberOddEven(short Number)
{
	if (Number % 2 != 0)
		return enOddEven::Odd;
	else
		return enOddEven::Even;
}
void AddMoreInArray(short Number, short ArrayDistination[100], short &LengthDistination)
{
	LengthDistination++;
	ArrayDistination[LengthDistination - 1] = Number;
}
void ReadArraySource(short ArraySource[100], short LengthSource)
{
	for (short i = 0; i < LengthSource; i++)
	{
		ArraySource[i] = RandomNumber(1, 100);
	}
}
void CopyArrayDistination(short ArraySource[100], short ArrayDistination[100], short LengthSource, short& LengthDistonation)
{
	for (short i = 0; i < LengthSource; i++)
	{
		if (CheckNumberOddEven(ArraySource[i]) == enOddEven::Odd)
		{
			AddMoreInArray(ArraySource[i], ArrayDistination, LengthDistonation);
		}
	}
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

	short ArraySource[100], ArrayDistination[100], LengthSource = 0, LengthDistination = 0;

	LengthSource = ReadLength("Please Enter Length ? ");

	ReadArraySource(ArraySource, LengthSource);

	cout << "\nArray Source is : ";
	PrintArray(ArraySource, LengthSource);

	CopyArrayDistination(ArraySource, ArrayDistination, LengthSource, LengthDistination);

	cout << "\nArray Distination is Odd : ";
	PrintArray(ArrayDistination, LengthDistination);

	system("pause > 0");
}