#include <iostream>
using namespace std;

short RandomNumber(short From, short To)
{
	short Rand = rand() % (To - From + 1) + From;
	return Rand;
}
void FillArrayMatrix(short Array[3][3], short Rows = 3, short Cols = 3)
{
	for (short i = 0; i < Rows; i++)
	{

		for (short j = 0; j < Cols; j++)
		{
			Array[i][j] = RandomNumber(1, 100);
		}
	}
}
void PrintArrayMatrix(short Array[3][3], short Rows = 3, short Cols = 3)
{
	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			cout << Array[i][j] << "   ";
		}
		cout << endl << endl;
	}
	cout << endl;
}
short RowsMatrix(short Array[3][3], short Rows = 3, short Cols = 3)
{
	short Sum = 0;

	for (short j = 0; j < Cols; j++)
	{
		Sum += Array[Rows][j];
	}
	return Sum;
}
void SaveSumInArray(short Array[3][3], short Array1[3], short Rows = 3, short Cols = 3)
{
	for (short i = 0; i < Rows; i++)
	{
		Array1[i] = RowsMatrix(Array, i , Cols);
	}
}
void PrintRowsSum(short Array1[3] , short Rows = 3)
{
	for (short i = 0; i < Rows; i++)
		cout << "\nRows " << i + 1 << " Sum : " << Array1[i] << endl;
}
int main()
{
	srand((unsigned)time(NULL));

	short Array[3][3] , Array1[3];

	FillArrayMatrix(Array);

	cout << "\nThe Following is a 3 * 3 Random Matrix : " << endl << endl;
	PrintArrayMatrix(Array);

	SaveSumInArray(Array, Array1);

	cout << "\nThe Following Are The Sum Of Each Row in The Matrix : \n";
	PrintRowsSum(Array1);


	system("pause > 0");
}