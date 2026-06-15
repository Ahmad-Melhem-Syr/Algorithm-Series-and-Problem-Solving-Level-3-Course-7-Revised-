#include <iostream>
using namespace std;

int ReadNumber(string Message)
{
	int Number = 0;
	do
	{
		cout << Message, cin >> Number;
	} while (Number < 0);
	return Number;
}
void ReadArray(int Array[100] , int Number)
{
	for (short i = 0; i < Number; i++)
	{
		cout << "Element [" << i + 1 << "] : " ,cin >> Array[i];
	}
}
void PrintArray(int Array[100], int Number)
{
	cout << "\nOriginal Array : ";

	for (int i = 0; i < Number; i++)
	{
		cout << Array[i] << " ";
	}
	cout << "\n";
}
int CheckArray(int Array[100], int Number, int Check)
{
	int Counter = 0;

	for (int i = 0; i < Number; i++)
	{
		if (Check == Array[i])
		{
			Counter++;
		}
	}
	return Counter;
}
int main()
{
	int Array[100], Number, Check;
	 
	Number = ReadNumber("Enter Array Elements ");
	ReadArray(Array, Number);
	PrintArray(Array,Number);
	Check = ReadNumber("Enter The Number you Want To Check ?  ");
	cout << Check << " is Repeated " << CheckArray(Array,Number,Check) << " Tines(s) " << endl;

	system("Pause > 0");
}



