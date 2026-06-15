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
void PrintArray(short Array[100], short Length)
{
	cout << "Elements Array is : ";

	for (short i = 0; i < Length; i++)
	{
		cout << Array[i] << "  ";
	}
	cout << endl;
}
 short SumArray(short Array[100], short Length)
{
	short Sum = 0;

	for (short i = 0; i < Length; i++)
	{
		Sum += Array[i];
	}
	return Sum;
}
 float AverageArray(short Array[100], short Length)
 {
	 return (float)SumArray(Array, Length) / Length;
 }
 int main()
 {
	 short Array[100], Length;
	 Length = ReadElements("Please Enter Elements ? ");
	 ReadArray(Array, Length);
	 PrintArray(Array, Length);
	 cout << "Average Of All Number is : " << AverageArray(Array, Length) << endl;

	 system("pause > 0");
 }