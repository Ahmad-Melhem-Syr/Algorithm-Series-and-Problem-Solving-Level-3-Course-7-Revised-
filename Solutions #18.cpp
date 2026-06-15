#include <iostream>
using namespace std;

short RandomNumber(short From, short To)
{
	short Rand = rand() % (To - From + 1) + From;
	return Rand;
}
void FillArrayMatrix(short ArrayMatrix[3][3], short Row = 3, short Col = 3)
{
	for (short i = 0; i < Row; i++)
	{
		for (short j = 0; j < Col; j++)
		{
			ArrayMatrix[i][j] = RandomNumber(1, 10);
		}
	}
}
void PrintArrayMatrix(short ArrayMatrix[3][3], short Row = 3, short Col = 3)
{
	for (short i = 0; i < Row; i++)
	{
		for (short j = 0; j < Col; j++)
		{
			printf("%0*d   ", 2, ArrayMatrix[i][j]);
		}
		cout << endl << endl;
	}
	cout << endl;
}
bool IsNumberMatrix(short ArrayMatrix[3][3], short Number = 0, short Row = 3, short Col = 3)
{
	for (short i = 0; i < Row; i++)
	{
		for (short j = 0; j < Col; j++)
		{
			if (Number == ArrayMatrix[i][j])
			{
				return true;
			}
		}
	}
	return false;
}
void PrintIntersectedNumber(short ArrayMatrix1[3][3], short ArrayMatrix2[3][3], short Row = 3, short Col = 3)
{

	short Number = 0;

	for (short i = 0; i < Row; i++)
	{
		for (short j = 0; j < Col; j++)
		{
			Number = ArrayMatrix1[i][j];

			if (IsNumberMatrix(ArrayMatrix2,Number))
			{
				printf("%0*d    ", 2, Number);
			}
		}
	}			 
}
int main()
{
	srand((unsigned)time(NULL));

	short ArrayMatrix[3][3], ArrayMatrix2[3][3];

	FillArrayMatrix(ArrayMatrix);

	cout << "Array Matrix 1 is : " << endl << endl;
	PrintArrayMatrix(ArrayMatrix);

	FillArrayMatrix(ArrayMatrix2);

	cout << "Array Matrix 2 is : " << endl << endl;
	PrintArrayMatrix(ArrayMatrix2);

	cout << "Intersected Number is : ";
	PrintIntersectedNumber(ArrayMatrix, ArrayMatrix2);

	system("pause > 0");
}