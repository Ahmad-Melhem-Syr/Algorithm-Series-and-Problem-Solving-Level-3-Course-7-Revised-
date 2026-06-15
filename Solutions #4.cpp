#include <iostream>
using namespace std;

short RandomNumber(short From, short To)
{
	short Rand = rand() % (To - From + 1) + From;
	return Rand;
}
void FillArrayMatrix(short Array[3][3], short Rows = 3 , short Cols = 3)
{
	for (short i = 0; i < Rows; i++)
	{

		for (short j = 0; j < Cols; j++)
		{
			Array[i][j] = RandomNumber(1, 100);
		}
	}
}
void PrintArrayMatrix(short Array[3][3], short Rows = 3 , short Cols = 3)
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
short ColsMatrix(short Array[3][3], short Rows = 3 , short Cols = 3)
{
	short Sum = 0;

	for (short i = 0; i < Rows; i++)
	{
		Sum += Array[i][Cols];
	}
	return Sum;
}
void PrintColsSum(short Array[3][3], short Rows = 3, short Cols = 3)
{
	for (short j = 0; j < Cols; j++)
		cout << "\nCols " << j + 1 << " Sum " << ColsMatrix(Array, Rows, j) << endl;
}
int main()
{
	srand((unsigned)time(NULL));

	short Array[3][3];

	FillArrayMatrix(Array);

	cout << "\nThe Following is a 3 * 3 Random Matrix : " << endl << endl;
	PrintArrayMatrix(Array);

	cout << "\nThe Following Are The Sum Of Each Cols in The Matrix : \n";
	 PrintColsSum(Array);

	system("pause > 0");
}