#include <iostream>
#include <iomanip>
using namespace std;

void FillArrayMatrix(short Array[3][3], short Row = 3, short Col = 3)
{
	short Counter = 1;

	for (short i = 0; i < Row; i++)
	{
		for (short j = 0; j < Col; j++)
		{
			Array[i][j] = Counter++;
		}
	}
}
void CopyArrayMatrix(short Array[3][3], short ArrayX[3][3], short Row = 3, short Col = 3)
{
	for (short i = 0; i < Row; i++)
	{
		for (short j = 0; j < Col; j++)
		{
			ArrayX[i][j] = Array[j][i];
		}
	}
}
void PrintArrayMatrix(short Array[3][3], short Row = 3, short Col = 3)
{
	for (short i = 0; i < Row; i++)
	{
		for (short j = 0; j < Col; j++)
		{
			cout << setw(2) <<  Array[i][j] << "    ";
		}
		cout << endl;
	}
	cout << endl;
}
int main()
{
	short Array[3][3], ArrayX[3][3];

	FillArrayMatrix(Array);

	cout << "Array Matrix 3 * 3 is : " << endl << endl;
	PrintArrayMatrix(Array);

	CopyArrayMatrix(Array, ArrayX);

	cout << "ArrayX  Matrix 3 * 3 is : " << endl << endl;
	PrintArrayMatrix(ArrayX);

	system("pause > 0");
}