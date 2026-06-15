#include <iostream>
using namespace std;

short ReadNumber(string Message)
{
	short Number = 0;

	do
	{
		cout << endl;
		cout << Message, cin >> Number;
	} while (Number < 0);
	return Number;
}
void InputUserNumberInArray(short Array[100], short& Length)
{
	short Counter = 0;
	bool AddMore = true;

	do
	{
		Array[Counter] = ReadNumber("Please Enter A Number ? ");

		Counter++;

		cout << "\nDo You Want To Add More Number ? [0] No / [1] Yes ? ", cin >> AddMore;

	} while (AddMore == true);

	Length = Counter;
}
void PrintArray(short Array[100], short Length)
{
	cout << "\nArray Length is : " << Length <<  endl;
	cout << "\nArray Elements is : ";
	for (short i = 0; i < Length; i++)
	{
		cout << Array[i] << "  ";
	}
	cout << endl;
}
int main()
{
	short Array[100], Length;

	InputUserNumberInArray(Array, Length);
	PrintArray(Array, Length);

	system("pause > 0");
}




