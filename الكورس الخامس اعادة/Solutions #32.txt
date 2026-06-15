#include <iostream>
using namespace std;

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
void ReadArray(short Array[100], short Length)
{
	for (short i = 0; i < Length; i++)
	{
		Array[i] = RandomNumber(1, 100);
	}
}
void CopyArray(short Array[100], short Array2[100], short Length)
{
	for (short i = 0; i < Length; i++)
	{
		Array2[i] = Array[Length - 1 - i];
	}
}
void PrintArray(short Array[100], short Length)
{
	for (short i = 0; i < Length; i++)
	{
		cout << Array[i] << "  ";
	}
}
int main()
{
	srand((unsigned)time(NULL));

	short Array[100],Array2[100], Length;

	Length = ReadLength("Please Enter Length ? ");
	ReadArray(Array, Length);
	cout << "\nBefor Array is : ";
	PrintArray(Array, Length);

	CopyArray(Array, Array2, Length);

	cout << "\nAfter Array is : ";
	PrintArray(Array2, Length);

	

	system("pause > 0");
}