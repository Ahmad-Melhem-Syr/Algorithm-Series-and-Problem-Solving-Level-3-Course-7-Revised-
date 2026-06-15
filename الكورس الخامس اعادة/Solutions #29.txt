#include <iostream>
using namespace std;

enum enPrimeNotPrime { Prime = 1 , NotPrime = 2 };

short ReadElements(string Message)
{
	short Elements = 0;

	do
	{
		cout << Message, cin >> Elements;
	} while (Elements < 0);
	return Elements;
}
enPrimeNotPrime IsPrime(short Elements)
{
	short M = round(Elements / 2);

	for (short i = 2; i <= M; i++)
	{
		if (Elements % i == 0)
		{
			return enPrimeNotPrime::NotPrime;
		}
	}
	return enPrimeNotPrime::Prime;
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
void CopyIsPrimeArray(short Array[100], short Array2[100], short Length , short &Length2)
{
	short Counter = 0;

	for (short i = 0; i < Length; i++)
	{
		if (IsPrime(Array[i]))
		{
			
			Array2[Counter] = Array[i];
			Counter++;
		}
	}
	Length2 = --Counter;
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
	 short Array[100], Array2[100], Length, Length2;

	 Length = ReadElements("Please Enter Elements ? ");
	 ReadArray(Array, Length);
	 cout << "\nSource Array is : ";
	 PrintArray(Array, Length);
	CopyIsPrimeArray(Array, Array2, Length , Length2);
	 cout << "\nDistintion Array is Prime  : ";
	 PrintArray(Array2, Length2);

	 system("pause > 0");
 }