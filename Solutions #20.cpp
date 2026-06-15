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
bool IsPalindromeMatrix(short ArrayMatrix[3][3], short Row = 3, short Col = 3)
{

	for (short i = 0; i < Row; i++)
	{
		for (short j = 0; j < Col; j++)
		{
			if (ArrayMatrix[i][j] != ArrayMatrix[i][Col - 1 - j])
			{
				return false;
			}
		}
	}
	return true;
}
int main()
{
	srand((unsigned)time(NULL));

	short ArrayMatrix[3][3] = { {1,2,1},{5,5,5},{7,3,7} };

//	FillArrayMatrix(ArrayMatrix);

	cout << "Array Matrix is : " << endl << endl;
	PrintArrayMatrix(ArrayMatrix);

	if (IsPalindromeMatrix(ArrayMatrix))

		cout << "Yes , Matrix is Palindrome . " << endl;
	else
		cout << "\nNo , Matrix is Not Palindrome . " << endl;

	system("pause > 0");
}