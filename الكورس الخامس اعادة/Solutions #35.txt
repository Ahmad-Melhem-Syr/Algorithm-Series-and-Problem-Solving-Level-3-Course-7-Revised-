#include <iostream>
using namespace std;

short ReadNumber(string Message)
{
	short Number = 0;

	do
	{
		cout << endl;
		cout << Message, cin >> Number;
	} while (Number < 0);
	return Number;
}
short RandomNumber(short From, short To)
{
	short Rand = rand() % (To - From + 1) + From;
	return Rand;
}
void ReadArray(short Array[100], short Length)
{
	for (short i = 0; i < Length; i++)
	{
		Array[i] = RandomNumber(1, 100);
	}
}
short CheckArray(short Array[100], short Search, short Length)
{
	for (short i = 0; i < Length; i++)
	{
		if (Search == Array[i])
		{
			return i;
		}
	}
	return -1;
}
bool IsNumberFound(short Check)
{
	return (Check != -1);
}
void PrintArray(short Array[100], short Length)
{
	cout << endl;

	for (short i = 0; i < Length; i++)
	{
		cout << Array[i] << "  ";
	}
	cout << endl;
}
int main()
{
	srand((unsigned)time(NULL));

	short Array[100], Length, Search, Check;

	Length = ReadNumber("Please Enter Elements ? ");

	ReadArray(Array, Length);
	PrintArray(Array, Length);

	Search = ReadNumber("Please Enter a Number To Search For ? ");
	Check = CheckArray(Array, Search, Length);

	cout << "\nNumber Your Are Looking For is : " << Search << endl << endl;

	if (IsNumberFound(Check))
	{
		cout << "Yes , The Number is Found :-) " << endl;
	}
	else
	{
		cout << "No ,The Number is Not Found :-( " << endl << endl;
	}
	system("pause > 0");
}




