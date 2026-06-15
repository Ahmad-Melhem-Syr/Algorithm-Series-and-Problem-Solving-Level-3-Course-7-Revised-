#include <iostream>
using namespace std;

void PrintFibonacciSeries(short Length)
{

	short First = 1, Second = 1;
	cout << First << "  " << Second << "  ";

	for (short i = 3; i <= Length; i++)
	{
		short Next = First + Second;

		cout << Next << "  ";
		First = Second;
		Second = Next;
	}
}
int main()
{
	PrintFibonacciSeries(10);

	system("pause > 0");
}