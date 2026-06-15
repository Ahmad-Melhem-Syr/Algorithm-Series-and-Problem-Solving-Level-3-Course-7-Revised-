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
void CopyArray(short Array[100], short Array2[100], short Length)
{
	for (short i = 0; i < Length; i++)
	{
		Array2[i] = Array[i];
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
 int main()
 {
	 short Array[100],Array2[100], Length;

	 Length = ReadElements("Please Enter Elements ? ");
	 ReadArray(Array, Length);
	 cout << "Array 1 : ";
	 PrintArray(Array, Length);
	 CopyArray(Array, Array2, Length);
	 cout << "Array 2 : ";
	 PrintArray(Array2, Length);

	 system("pause > 0");
 }