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
short CheckArrayMatrixCountNumber(short ArrayMatrix[3][3], short Number  , short Row = 3, short Col = 3)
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
bool IsNumberMatrix(short ArrayMatrix[3][3], short Number , short Row = 3, short Col = 3)
{
	for (short i = 0; i < Row; i++)
	{
		for (short j = 0; j < Col; j++)
		{
			if (Number == ArrayMatrix[i][j])
				return true;
		}
	}
	return false;
}
int main()
{
	short ArrayMatrix[3][3] = { {9,0,0},{0,9,0},{0,0,9} };
	//short ArrayMatrix[3][3] = { {0,0,0},{7,8,9},{6,5,4} };

	cout << "Array Matrix is : " << endl << endl;
	PrintArrayMatrix(ArrayMatrix);

	short Number = ReadNumber("\nPlease Enter The Number to Look For in Matrix ? ");

	if (IsNumberMatrix(ArrayMatrix,Number))
		cout << "\nYes , it is There ! " << endl;
	else
		cout << "\nNo , its Not There ! " << endl;

	system("pause > 0");
}