#include <iostream>
#include <iomanip>
using namespace std;

void PrintHederTable()
{
	cout << setw(70) << " Multipliaction Table From 1 to 10 " << endl << endl << endl;
	for (short i = 1; i <= 10; i++)
	{
		cout <<"\t " << setw(6) << i;
	}
	cout << endl;
	for (short i = 0; i <= 87; i++)
	{
		cout << "_";
	}
	cout << endl << endl;
}
string ColumSeparetor(short i)
{
	if (i < 10)
	{
		return "   |";
	}
	else
	{
		return "  |";
	}
}
void PrintMultipliactionTable()
{
	PrintHederTable();

	for (short i = 1; i <= 10; i++)
	{
		cout << endl;
		cout << "  " << i << ColumSeparetor(i) << "\t";
		for (short j = 1; j <= 10; j++)
		{
			cout << setw(8) << i * j;
		}
		cout << endl;
	}

}
int main()
{
	PrintMultipliactionTable();
	system("pause>0");
}