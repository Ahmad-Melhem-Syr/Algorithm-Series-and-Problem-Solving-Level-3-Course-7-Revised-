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
short SumArrayMatrix(short ArraySource[3][3], short Row = 3, short Col = 3)
{
	short Sum = 0;

	for (short i = 0; i < Row; i++)
	{
		for (short j = 0; j < Col; j++)
		{
			Sum += ArraySource[i][j];
		}
	}
	return Sum;
}
bool CheckSumArrayMatrix(short ArraySource[3][3], short ArrayDistination[3][3], short Row = 3, short Col = 3)
{
	return (SumArrayMatrix(ArraySource) == SumArrayMatrix(ArrayDistination));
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

	if (CheckSumArrayMatrix(ArraySource,ArrayDistination))
	
		cout << "Matrix Are Equal :-) " << endl << endl;
	else
		cout << "Marix Are Not Equal :-( " << endl << endl;

	cout << "Sum Of Array Source Matrix is : " << SumArrayMatrix(ArraySource) << endl << endl;
	cout << "Sum Of Array Source Matrix is : " << SumArrayMatrix(ArrayDistination) << endl << endl;

	
	system("pause > 0");
}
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
short SumArrayMatrix(short ArraySource[3][3], short Row = 3, short Col = 3)
{
	short Sum = 0;

	for (short i = 0; i < Row; i++)
	{
		for (short j = 0; j < Col; j++)
		{
			Sum += ArraySource[i][j];
		}
	}
	return Sum;
}
bool CheckSumArrayMatrix(short ArraySource[3][3], short ArrayDistination[3][3], short Row = 3, short Col = 3)
{
	return (SumArrayMatrix(ArraySource) == SumArrayMatrix(ArrayDistination));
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

	if (CheckSumArrayMatrix(ArraySource,ArrayDistination))
	
		cout << "Matrix Are Equal :-) " << endl << endl;
	else
		cout << "Marix Are Not Equal :-( " << endl << endl;

	cout << "Sum Of Array Source Matrix is : " << SumArrayMatrix(ArraySource) << endl << endl;
	cout << "Sum Of Array Source Matrix is : " << SumArrayMatrix(ArrayDistination) << endl << endl;

	
	system("pause > 0");
}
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
short SumArrayMatrix(short ArraySource[3][3], short Row = 3, short Col = 3)
{
	short Sum = 0;

	for (short i = 0; i < Row; i++)
	{
		for (short j = 0; j < Col; j++)
		{
			Sum += ArraySource[i][j];
		}
	}
	return Sum;
}
bool CheckSumArrayMatrix(short ArraySource[3][3], short ArrayDistination[3][3], short Row = 3, short Col = 3)
{
	return (SumArrayMatrix(ArraySource) == SumArrayMatrix(ArrayDistination));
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

	if (CheckSumArrayMatrix(ArraySource,ArrayDistination))
	
		cout << "Matrix Are Equal :-) " << endl << endl;
	else
		cout << "Marix Are Not Equal :-( " << endl << endl;

	cout << "Sum Of Array Source Matrix is : " << SumArrayMatrix(ArraySource) << endl << endl;
	cout << "Sum Of Array Source Matrix is : " << SumArrayMatrix(ArrayDistination) << endl << endl;

	
	system("pause > 0");
}
