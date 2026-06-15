#include <iostream>
using namespace std;
 enum enPrimNotPrim { Prim = 1 , NotPrim = 2 };
short ReadNumber()
{
	short Number = 0;

	cout << "Please Enter Number ?  ", cin >> Number;
	return Number;
}
enPrimNotPrim CheckPrim(short Number)
{
	short M = round(Number / 2);

	for (short i = 2; i <= M; i++)
	{
		if (Number % i == 0)
			return enPrimNotPrim::NotPrim;
	}
	
	return enPrimNotPrim::Prim;
}
void PrintPrimNotPrim(short Number)
{
	cout << "\n\nNumber Prim is :  ";
	for (short i = 1; i <= Number; i++)
	{
		if (CheckPrim(i) == enPrimNotPrim::Prim)
		{
			cout  <<  i << "  ";
		}
	}
}
int main()
{
	
	PrintPrimNotPrim(ReadNumber());

	system("pause>0");
}