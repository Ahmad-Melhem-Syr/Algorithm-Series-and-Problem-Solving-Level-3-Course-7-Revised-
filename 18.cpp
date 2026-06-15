#include <iostream>
using namespace std;

void PrintArrayMatrix(short ArrayMatrix[3][3], short Row = 3, short Col = 3)
{
	for (short i = 0; i < Row; i++)
	{
		for (short j = 0; j < Col; j++)
		{
			printf("%0*d    ", 2, ArrayMatrix[i][j]);
		}
		cout << endl << endl;
	}
}
bool IsintersctedMatrix(short ArrayMatrixTwo[3][3], short Number = 0, short Row = 3, short Col = 3)
{
	for (short i = 0; i < Row; i++)
	{
		for (short j = 0; j < Col; j++)
		{
			if (ArrayMatrixTwo[i][j] == Number)
			{
				return true;
			}
		}
	}
	return false;
}
void PrintIntersctedNumber(short ArrayMatrixOne[3][3], short ArrayMatrixTwo[3][3], short Row = 3, short Col = 3)
{
	short Number = 0;

	for (short i = 0; i < Row; i++)
	{
		for (short j = 0; j < Col; j++)
		{  
			Number = ArrayMatrixOne[i][j];

			if (IsintersctedMatrix(ArrayMatrixTwo, Number))
			{
				printf("%0*d    ", 2, Number);
			}
		}
	}
}
int main()
{
	short ArrayMatrixOne[3][3] = { {1,2,3},{4,5,6},{7,8,9} };
	short ArrayMatrixTwo[3][3] = { {1,2,3},{10,11,12},{4,5,6} };

	cout << "Array Matrix One is : " << endl << endl;
	PrintArrayMatrix(ArrayMatrixOne);

	cout << "Array Matrix Two is : " << endl << endl;
	PrintArrayMatrix(ArrayMatrixTwo);

	cout << "Interscted Number Are : ";
	PrintIntersctedNumber(ArrayMatrixOne, ArrayMatrixTwo);

	system("pause > 0");
}