#include <iostream>
using namespace std;

bool IsNumberInArray(short Number, short ArrayDistination[100], short LengthDistination)
{
	for (short i = 0; i < LengthDistination; i++)
	{
		if (ArrayDistination[i] == Number)
			return true;
   }
	return false;
}
void AddMoreInArray(short Number, short ArrayDistination[100], short& LengthDistination)
{
	LengthDistination++;
	ArrayDistination[LengthDistination - 1] = Number;
}
void CopyArrayDistination(short ArraySource[100], short ArrayDistination[100], short LengthSource , short& LengthDistination)
{
	for (short i = 0; i < LengthSource; i++)
	{
		if (!IsNumberInArray(ArraySource[i],ArrayDistination,LengthDistination))
		AddMoreInArray(ArraySource[i], ArrayDistination, LengthDistination);
	}
}
void PrintArray(short Array[100], short Length)
{
	for (short i = 0; i < Length; i++)
	{
		cout << Array[i] << "  ";
	}
	cout << endl;
}
int main()
{
	short ArraySource[10] = { 10,10,10,50,50,70,70,70,70,90 }, ArrayDistination[10] , LengthSource = 10 , LengthDistination = 0;
	 
	CopyArrayDistination(ArraySource, ArrayDistination, LengthSource, LengthDistination);

	cout << "\nArray Source is : ";
	PrintArray(ArraySource, LengthSource);

	cout << "\nArray Distination is : ";
	PrintArray(ArrayDistination, LengthDistination);

	system("pause > 0");

}