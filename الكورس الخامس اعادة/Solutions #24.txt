#include <iostream>
using namespace std;

int RandomNumber(short From, short To)
{
	short Ran = rand() % (To - From + 1) + From;
	return Ran;
}
short ReadNumber(string Message)
{
	short Number = 0;
	do
	{
		cout << Message, cin >> Number;
	} while (Number < 0);
	return Number;
}
void ReadArray(short Array[100], short Length)
{

	for (short i = 0; i < Length; i++)
	{
		Array[i] = RandomNumber(1, 100);
	}
}
void PrintArray(short Array[100], short Length)
{
	cout << "\nArray Elements : ";

	for (short i = 0; i < Length; i++)
	{
		cout << Array[i] << "  ";
	}
	cout << endl;
}
short MaxArray(short Array[100], short Length)
{
	short Max = Array[0];

	for (short i = 0; i < Length; i++)
	{
		if (Max < Array[i])
		{
			Max = Array[i];
		}
	}
	return Max;
}
int main()
{
	srand((unsigned)time(NULL));

	short Array[100], Length;

	Length = ReadNumber("Please Enter Number Elements ? ");
	ReadArray(Array, Length);
	PrintArray(Array, Length);
	cout << "Max Number : " << MaxArray(Array, Length) << endl;

	system("pause>0");
}
