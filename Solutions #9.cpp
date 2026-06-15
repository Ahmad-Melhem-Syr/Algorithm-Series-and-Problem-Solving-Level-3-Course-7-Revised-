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
void PrintRowMiddleArrayMatrix(short Array[3][3],short Middle, short Length = 3)
{
	for (short i = 0; i < Length; i++)
	{
		printf("   %0*d", 2, Array[i][Middle]);
	}
	cout << endl << endl;
}
void PrintColMiddleArrayMatrix(short Array[3][3], short Middle, short Length = 3)
{
	for (short i = 0; i < Length; i++)
	{
		printf("   %0*d", 2, Array[Middle][i]);
	}
	cout << endl << endl;
}

int main()
{

	srand((unsigned)(NULL));

	short ArraySource[3][3], Middle = 1;

	FillArrayMatrix(ArraySource);

	cout << "Array Matrix Source 3 * 3 is : " << endl << endl;
	PrintArrayMatrix(ArraySource);


	cout << "\nRow Midle is : ";
	PrintRowMiddleArrayMatrix(ArraySource, Middle);

	cout << "\n\nCol Midle is : ";
	PrintColMiddleArrayMatrix(ArraySource, Middle);

	


	system("pause > 0");
}