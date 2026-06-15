#include <iostream>
using namespace std;

void PrintFibonacciSeries(short Length ,short First = 0 , short Second = 1)
{
	if (Length > 0)
	{
		short Next = First + Second;
		First = Second;
		Second = Next;
		cout << Next << "  ";

		PrintFibonacciSeries(Length - 1,First,Second);
	}
}
int main()
{
	PrintFibonacciSeries(10);

	system("pause > 0");
}