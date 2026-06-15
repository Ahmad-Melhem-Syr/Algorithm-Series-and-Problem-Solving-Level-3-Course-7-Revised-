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
short CheckArrayMatrixCountNumber(short ArrayMatrix[3][3], short Number = 0 , short Row = 3, short Col = 3)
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
bool IsSparceMatrix(short ArrayMatrix[3][3], short Number = 0, short Row = 3, short Col = 3)
{
	short MatrixSize = Row * Col;

	return (CheckArrayMatrixCountNumber(ArrayMatrix, Number) >= (MatrixSize / 2));
}
int main()
{
	short ArrayMatrix[3][3] = { {9,0,0},{0,9,0},{0,0,9} };
	//short ArrayMatrix[3][3] = { {0,0,0},{7,8,9},{6,5,4} };

	cout << "Array Matrix is : " << endl << endl;
	PrintArrayMatrix(ArrayMatrix);

	if (IsSparceMatrix(ArrayMatrix))
		cout << "\nYes , it is Sparse ! " << endl;
	else
		cout << "\nNo , its Not Sparse ! " << endl;

	system("pause > 0");
}