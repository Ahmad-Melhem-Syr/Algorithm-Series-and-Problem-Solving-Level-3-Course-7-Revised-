#include <iostream>
#include <iomanip>
using namespace std;

short RandomNumber(short From, short To)
{
	short Rand = rand() % (To - From + 1) + From;
	return Rand;
}
void FillArrayMatrix(short Array[3][3], short Row = 3, short Col = 3)
{
	for (short i = 0; i < Row; i++)
	{
		for (short j = 0; j < Col; j++)
		{
			Array[i][j] = RandomNumber(1, 10);
		}
	}
}
void MulArrayMatrix(short ArraySource[3][3], short ArrayDistination[3][3], short ArrayResults[3][3], short Row = 3, short Col = 3)
{
	for (short i = 0; i < Row; i++)
	{
		for (short j = 0; j < Col; j++)
		{
			ArrayResults[i][j] = ArraySource[i][j] * ArrayDistination[i][j];
		}
	}
}				  
void PrintArrayMatrix(short Array[3][3], short Row = 3, short Col = 3)
{
	for (short i = 0; i < Row; i++)
	{
		for (short j = 0; j < Col; j++)
		{
			printf("   %0*d", 2, Array[i][j]);
		}
		cout << endl << endl;
	}
	cout << endl;
}
int main()
{

	srand((unsigned)(NULL));

	short ArraySource[3][3], ArrayDistination[3][3], ArrayResults[3][3];

	FillArrayMatrix(ArraySource);

	cout << "Array Matrix Source 3 * 3 is : " << endl << endl;
	PrintArrayMatrix(ArraySource);


	FillArrayMatrix(ArrayDistination);

	cout << "Array Matrix Distination 3 * 3 is : " << endl << endl;
	PrintArrayMatrix(ArrayDistination);


	MulArrayMatrix(ArraySource, ArrayDistination, ArrayResults);

	cout << "Results : " << endl << endl;
	PrintArrayMatrix(ArrayResults);

	system("pause > 0");
}