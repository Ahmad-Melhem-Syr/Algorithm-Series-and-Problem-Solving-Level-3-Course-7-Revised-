#include <iostream>
using namespace std;

short RandomNumber(short From, short To)
{
	short Rand = rand() % (To - From + 1) + From;
	return Rand;
}
void FillArrayMatrix(short ArraySource[3][3], short Row = 3, short Col = 3)
{

	for (short i = 0; i < Row; i++)
	{
		for (short j = 0; j < Col; j++)
		{
			ArraySource[i][j] = RandomNumber(1, 10);
		}
	}
}
void PrintArrayMatrix(short ArraySource[3][3], short Row = 3, short Col = 3)
{
	for (short i = 0; i < Row; i++)
	{
		for (short j = 0; j < Col; j++)
		{
			printf("%0*d      ", 2, ArraySource[i][j]);
		}
		cout << endl << endl;
	}
	cout << endl;
}
bool CheckTypicalArrayMatrix(short ArraySource[3][3], short ArrayDistination[3][3], short Row = 3, short Col = 3)
{
	for (short i = 0; i < Row; i++)
	{
		for (short j = 0; j < Col; j++)
		{
			if (ArraySource[i][j] != ArrayDistination[i][j])
			
				return false;
		}
	}
	return true;
}
int main()
{

	srand((unsigned)time(NULL));

	short ArraySource[3][3], ArrayDistination[3][3];

	FillArrayMatrix(ArraySource);

	cout << "Array Source Matrix 3 * 3 is : " << endl << endl;
	PrintArrayMatrix(ArraySource);

	FillArrayMatrix(ArrayDistination);

	cout << "Array Distination Matrix 3 * 3 is : " << endl << endl;
	PrintArrayMatrix(ArrayDistination);

	if (CheckTypicalArrayMatrix(ArraySource,ArrayDistination))
	
		cout << "Matrix Are Typical :-) " << endl << endl;
	else
		cout << "Marix Are Not Typical :-( " << endl << endl;

	system("pause > 0");
}
