#include <iostream>
using namespace std;

short ReadNumber(string Massage)
{
	short Number = 0;

	do
	{
		cout << Massage, cin >> Number;
	} while (Number < 0);
	return Number;
}
void PrintNumber(short Number)
{
	for (short i = Number; i >= 1; i--)	  
	{
		char Letter = 'A' + (i - 1);
		for (short j = 1 ; j <= i; j++)
		{
			cout << Letter << "  ";
		}
		cout << endl;
	}
}
int main()
{
	
	PrintNumber(ReadNumber("Please Enter Number ? "));
	system("pause>0");
}