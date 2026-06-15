#include <iostream>
using namespace std;

short RandomNumber(short From, short To)
{
	short Rand = rand() % (To - From + 1) + From;
	return Rand;
}
short ReadLength(string Message)
{
	short Length = 0;

	do
	{
		cout << Message, cin >> Length;
	} while (Length < 0 || Length > 100);
	return Length;
}
void FillArrayMatrix(short Array[3][3], short Length)
{
	for (short i = 0; i < Length; i++)
	{

		for (short j = 0; j < Length; j++)
		{
			Array[i][j] = RandomNumber(1, 100);
		}
	}
}
void PrintArrayMatrix(short Array[3][3], short Length)
{
	for (short i = 0; i < Length; i++)
	{
		for (short j = 0; j < Length; j++)
		{
			cout << Array[i][j] << "   ";
		}
		cout << endl << endl;
	}
	cout << endl;
}
int main()
{
	srand((unsigned)time(NULL));

	short Array[3][3], Length = 0;

	Length = ReadLength("\nPlease Enter Length Number The Array Matrix ? ");

	FillArrayMatrix(Array, Length);

	cout << "\n\nThe Following is a 3 * 3 Random Matrix : " << endl << endl;
	PrintArrayMatrix(Array, Length);

	system("pause > 0");
}