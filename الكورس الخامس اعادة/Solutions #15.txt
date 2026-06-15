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
void PrintAtoZ(short Number)
{
	cout << endl;

	for (short i = 65 ; i <= (65 + Number - 1); i++)
	{
		for (short j = 1 ; j <= i - 65 + 1; j++)
		{
			cout << char(i);
		}
		cout << endl;
	}
}
int main()
{
	PrintAtoZ(ReadNumber("Please Enter Number ? "));
	system("pause >0");
}