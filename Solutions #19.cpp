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
short CheckMinNumber(short ArrayMatrix[3][3], short Row = 3, short Col = 3)
{
	short Min = ArrayMatrix[0][0];

	for (short i = 0; i < Row; i++)
	{
		for (short j = 0; j < Col; j++)
		{
			if (Min > ArrayMatrix[i][j])
			{
				Min = ArrayMatrix[i][j];
			}
		}
	}
	return Min;
}
short CheckMaxNumber(short ArrayMatrix[3][3], short Row = 3, short Col = 3)
{
	short Max = ArrayMatrix[0][0];

	for (short i = 0; i < Row; i++)
	{
		for (short j = 0; j < Col; j++)
		{
			if (Max < ArrayMatrix[i][j])
			{
				Max = ArrayMatrix[i][j];
			}
		}
	}
	return Max;
}

int main()
{
	srand((unsigned)time(NULL));

	short ArrayMatrix[3][3];

	FillArrayMatrix(ArrayMatrix);

	cout << "Array Matrix 1 is : " << endl << endl;
	PrintArrayMatrix(ArrayMatrix);

	cout << "Minimum Number is : " << CheckMinNumber(ArrayMatrix) << endl;

	cout << "\nMax Number is : " << CheckMaxNumber(ArrayMatrix) << endl;

	system("pause > 0");
}