#include <iostream>
using namespace std;

short ReadNumber()
{
	short Number = 0;

	do
	{
		cout << "Please Enter Number ?  ", cin >> Number;
	} while (Number < 0);
	return Number;
}
bool IsPrefectNumber(short Number)
{
	short Sum = 0;

	for (short i = 1; i < Number; i++)
	{
		if (Number % i == 0)
		{
			Sum += i;
		}
	}
	return Number == Sum;
}
void PrintPrefectNumber(short Number)
{
	for (short i = 1; i <= Number; i++)
	{
		if (IsPrefectNumber(i))
		{
			cout << i << endl;
		}
	}
}
int main()
{
	PrintPrefectNumber(ReadNumber());
	system("pause>0");
	return 0;
}