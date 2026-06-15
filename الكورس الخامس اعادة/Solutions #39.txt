#include <iostream>
using namespace std;

enum enPrimeNotPrime { Prime = 1, NotPrime = 2 };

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
enPrimeNotPrime CheckPrimeNumber(short Number)
{
	short M = round(Number / 2);

	for (short i = 2; i <= M; i++)
	{
		if (Number % i == 0)
			return enPrimeNotPrime::NotPrime;
	}
	return enPrimeNotPrime::Prime;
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
		if (CheckPrimeNumber(ArraySource[i]) == enPrimeNotPrime::Prime)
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

	cout << "\nArray Distination is Prime : ";
	PrintArray(ArrayDistination, LengthDistination);

	system("pause > 0");
}