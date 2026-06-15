#include <iostream>
using namespace std;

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
bool CheckArrayMatrixScalar(short ArrayMatrix[3][3], short Row = 3, short Col = 3)
{
	short ArrayScalar = ArrayMatrix[0][0];

	for (short i = 0; i < Row; i++)
	{
		for (short j = 0; j < Col; j++)
		{
			if (i == j && ArrayMatrix[i][j] != ArrayScalar)
				return false;
			else if (i != j && ArrayMatrix[i][j] != 0)
				return false;
		}
	}
	return true;
}
int main()
{
	short ArrayMatrix[3][3] = { {9,0,0},{0,9,0},{0,0,9} };
	//short ArrayMatrix[3][3] = { {1,2,3},{4,5,6},{7,8,9} };

	cout << "Array Matrix Scalar is : " << endl << endl;
	PrintArrayMatrix(ArrayMatrix);

	if (CheckArrayMatrixScalar(ArrayMatrix))
		cout << "\nYes , Matrix is Scalar ! " << endl << endl;
	else
		cout << "\nNo , Matrix is Not Scalar ! " << endl << endl;

	system("pause > 0");
}

