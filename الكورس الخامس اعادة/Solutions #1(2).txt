#include <iostream>
#include <iomanip>
using namespace std;

void PrintMultipliactionTable()
{
	cout << "\n" << setw(70) << " Multipliaction Table From 1 to 10 " << endl << endl;

	for (short i = 1; i <= 10; i++)
	{
		cout << " \t " << setw(4) << i;
	}
	cout << endl;

	for (short i = 0; i <= 84; i++)
	{
		cout << "_";
	}
	cout << endl;
}
string Separetor(short Number)
{
	if (Number >= 10)
	{
		return "  |";
	}
	else
	{
		return "   |";
	}
}
void Print()
{
	PrintMultipliactionTable();

	for (short i = 1; i <= 10; i++)
	{
		cout << i << Separetor(i) << endl;

		for (short j = 1; j <= 10; j++)
		{
			cout << "\t" << setw(5) << i * j;
		}
		cout << endl;
	}
}
int main()
{
	Print();
	system("pause>0");
}
