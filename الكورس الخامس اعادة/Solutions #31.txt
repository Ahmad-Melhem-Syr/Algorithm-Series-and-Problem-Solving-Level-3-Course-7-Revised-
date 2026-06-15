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
void Swap(short& A, short& B)
{
	short Temp = 0;

	Temp = A;
	A = B;
	B = Temp;
}
void ReadArray(short Array[100], short Length)
{
	for (short i = 0; i < Length; i++)
	{
		Array[i] = i + 1;
	}
}
void ShuffellArray(short Array[100], short Length)
{
	for (short i = 0; i < Length; i++)
	{
		Swap(Array[RandomNumber(1, Length) - 1], Array[RandomNumber(1, Length) - 1]);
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

	short Array[100], Length;

	Length = ReadLength("Please Enter Length ? ");
	ReadArray(Array, Length);
	cout << "\nBefor Array is : ";
	PrintArray(Array, Length);

	ShuffellArray(Array, Length);

	cout << "\nAfter Array is : ";
	PrintArray(Array, Length);

	system("pause > 0");
}