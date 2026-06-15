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
bool CheckPrefect(short Number)
{
	short Sum = 0;

	for (short Counter = 1; Counter < Number; Counter++)
	{
		if (Number % Counter == 0)
		{
			Sum += Counter;
		}
	}
	return Number == Sum;
}
void PrintPrefect(short Number)
{
		if (CheckPrefect(Number))
			cout << "\n" << Number << "  is Prefect Number !\n" << endl;
		else
			cout << "\n" << Number << "  is Not Prefect Number ! \n" << endl;
}
int main()
{
	
	PrintPrefect(ReadNumber());

	system("pause>0");
}