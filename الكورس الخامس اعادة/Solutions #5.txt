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
void PrintRemander(short Number)
{
	while (Number > 0)
	{
		short Remander = Number % 10;
		Number = Number / 10;
		cout << Remander << endl;
	}
}
int main()
{
	PrintRemander(ReadNumber());
	system("pause>0");
}