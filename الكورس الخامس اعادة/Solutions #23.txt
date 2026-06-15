#include <iostream>
using namespace std;

int RandomNumber(int From, int To)
{
	int Ran = rand() % (To - From + 1) + From;
	return Ran;
}
int ReadNumber(string Message)
{
	int Number = 0;

	do
	{
		cout << Message, cin >> Number;
	} while (Number < 0);
	return Number;
}
void ReadArray(int Array[100], int Length)
{
	for (int i = 0; i < Length; i++)
	{
		Array[i] = RandomNumber(1, 100);
	}
}
void PrintArray(int Array[100], int Length)
{

	cout << "\nArray Elements :";

	for (int i = 0; i < Length; i++)
	{
		cout << Array[i] << "  ";
	}
}
int main()
{
	int Array[100], Number;
	Number = ReadNumber("Enter Elements ? ");
	ReadArray(Array, Number);
	PrintArray(Array, Number);

	system("pause >0");
}