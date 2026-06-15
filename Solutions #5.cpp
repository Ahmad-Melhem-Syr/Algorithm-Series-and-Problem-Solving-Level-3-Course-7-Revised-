#include <iostream>
#include <iomanip>
using namespace std;

short RandomNumber(short From, short To)
{
	short Rand = rand() % (To - From + 1) + From;
	return Rand;
}
void FillArrayMatrix(short Array[3][3], short Row = 3, short Col = 3)
{
	for (short i = 0; i < Row; i++)
	{
		for (short j = 0; j < Col; j++)
		{
			Array[i][j] = RandomNumber(1, 100);
		}
	}
} 
void PrintArrayMatrix(short Array[3][3], short Row = 3, short Col = 3)
{
	for (short i = 0; i < Row; i++)
	{
		for (short j = 0; j < Col; j++)
		{
			cout << setw(2) <<  Array[i][j] << "   ";
		}
		cout << endl;
	}
	cout << endl;
}
short SumColArrayMatrix(short Array[3][3], short Row = 3, short Col = 3)
{
	short Sum = 0;

	for (short i = 0; i < Row; i++)
	{
		Sum += Array[i][Col];
	}
	return Sum;
}
void SaveColArray1(short Array[3][3], short Array1[3], short Row = 3, short Col = 3)
{
	for (short j = 0; j < Col; j++)
	{
		Array1[j] = SumColArrayMatrix(Array, Row, j);
	}
}
void PrintSumColArray1(short Array1[3], short Col = 3)
{
	for (short j = 0; j < Col; j++)
	{
		cout << "Col " << j + 1 << " Sum = " << Array1[j] << endl << endl;
	}
	cout << endl;
}
int main()
{
	srand((unsigned)time(NULL));

	short Array[3][3], Array1[3];

	FillArrayMatrix(Array);

	cout << "Array Matrix is : " << endl << endl;
	PrintArrayMatrix(Array);

	SaveColArray1(Array, Array1);

	PrintSumColArray1(Array1);

	system("pause > 0");
}