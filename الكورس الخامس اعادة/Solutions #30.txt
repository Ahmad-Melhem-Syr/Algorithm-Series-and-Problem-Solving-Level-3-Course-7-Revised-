#include <iostream>
using namespace std;

short ReadElements(string Message)
{
	short Elements = 0;

	do
	{
		cout << Message, cin >> Elements;
	} while (Elements < 0);
	return Elements;
}
short RandomNumber(short From, short To)
{
	short Ran = rand() % (To - From + 1) + From;
	return Ran;
}
void ReadArray(short Array[100], short Length)
{
	for (short i = 0; i < Length; i++)
	{
		Array[i] = RandomNumber(1, 100);
	}
} 
void ArraySum(short ArraySource[100], short ArrayDistination[100],short SumArray[100], short LengthSource)
{
	for (short i = 0; i < LengthSource; i++)
	{
		SumArray[i] = ArraySource[i] + ArrayDistination[i];
	}
}
void PrintArray(short Array[100], short Length)
{
	for (short i = 0; i < Length; i++)
	{
		cout << Array[i] << "  ";
	}
	cout << endl;
}
int main()
{
	srand((unsigned)time(NULL));


	short ArraySource[100], ArrayDistination[100],SumArray[100], LengthSource;

	LengthSource = ReadElements("Please Enter Length ? ");

	ReadArray(ArraySource, LengthSource);
	ReadArray(ArrayDistination, LengthSource);

	cout << "\nArray Source is : ";
	PrintArray(ArraySource, LengthSource);

	cout << "\nArray Distination is : ";
	PrintArray(ArrayDistination, LengthSource);

	ArraySum(ArraySource, ArrayDistination, SumArray, LengthSource);
	cout << "\nSum Array is : ";
	PrintArray(SumArray, LengthSource);


	system("pause > 0");
}