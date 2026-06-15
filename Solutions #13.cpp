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
	cout << endl;
}
bool CheckIdentityArrayMatrix(short ArrayMatrix[3][3], short Row = 3, short Col = 3)
{
	for (short i = 0; i < Row; i++)
	{
		for (short j = 0; j < Col; j++)
		{
			if (i == j && ArrayMatrix[i][j] != 1)

				return false;

			else if (i != j && ArrayMatrix[i][j] != 0)

				return false;
		}
	}
	return true;
}
int main()
{
	short ArrayMatrix[3][3] = { {1,0,0},{0,1,0},{0,0,1} };

	cout << "Array Matrix Identity is : " << endl << endl;
	PrintArrayMatrix(ArrayMatrix);

	if (CheckIdentityArrayMatrix(ArrayMatrix))
		cout << "\nYes Array Matrix is Identity . " << endl << endl;
	else
		cout << "\nNo Array Matrix is Not Identity . " << endl << endl;

	system("pause > 0");
}
