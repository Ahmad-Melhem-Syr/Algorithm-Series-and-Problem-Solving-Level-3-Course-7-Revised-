#include <iostream>
#include <iomanip>
using namespace std;

void PrintArrayMatrix(short ArrayMatrix[3][3], short Row = 3, short Col = 3)
{
	for (short i = 0; i < Row; i++)
	{
		for (short j = 0; j < Col; j++)
		{
			cout << setw(2) << ArrayMatrix[i][j] << "    ";
		} 
		cout << endl << endl;
	}
	cout << endl;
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
short CheckArrayMatrixCountNumber(short ArrayMatrix[3][3], short Number , short Row = 3, short Col = 3)
{
	short Counter = 0;

	for (short i = 0; i < Row; i++)
	{
		for (short j = 0; j < Col; j++)
		{
			if (Number == ArrayMatrix[i][j])
				Counter++;
		}
	}
	return Counter;
}
int main()
{
	short ArrayMatrix[3][3] = { {9,0,0},{0,9,0},{0,0,9} };

	cout << "Array Matrix is : " << endl << endl;
	PrintArrayMatrix(ArrayMatrix);

	short Number = ReadNumber("\nEnter The Number To Count in Matrix ? ");

	cout << "\nNumber " << Number << " Count in Matrix is " << CheckArrayMatrixCountNumber(ArrayMatrix, Number) << endl;

	system("pause > 0");
}