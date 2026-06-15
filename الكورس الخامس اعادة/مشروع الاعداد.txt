#include <iostream>
#include <string>
using namespace std;

enum enNumberType { Odd = 1 , Even = 2 , Positive = 3 , Negative = 4 };

short ReadLength(string Message)
{
	short Length = 0;

	do
	{
		cout << Message, cin >> Length;
	} while (Length <= 0);
	return Length;
}
enNumberType ReadNumberType(string Message)
{
	short Number = 0;

	do
	{
		cout << Message, cin >> Number;
	} while (Number > 4 || Number <= 0);
	return (enNumberType)Number;
}
enNumberType IsOddEvenNumberType(short Number)
{
	if (Number % 2 != 0)
		return enNumberType::Odd;
	else
		return enNumberType::Even;
}
enNumberType IsPositiveNegativeNumberType(short Number)
{
	if (Number >= 0)
		return enNumberType::Positive;
	else
		return enNumberType::Negative;
}
short CountOddNumber(short Array[100], short Length)
{
	short Counter = 0;

	for (short i = 0; i < Length; i++)
	{
		if (IsOddEvenNumberType(Array[i]) == enNumberType::Odd)
		{
			Counter++;
		}
	}
	return Counter;
}
short CountEvenNumber(short Array[100], short Length)
{
	short Counter = 0;

	for (short i = 0; i < Length; i++)
	{
		if (IsOddEvenNumberType(Array[i]) == enNumberType::Even)
		{
			Counter++;
		}
	}
	return Counter;
}
short CountPositiveNumber(short Array[100], short Length)
{
	short Counter = 0;

	for (short i = 0; i < Length; i++)
	{
		if (IsPositiveNegativeNumberType(Array[i]) == enNumberType::Positive)
		{
			Counter++;
		}
	}
	return Counter;
}
short CountNegativeNumber(short Array[100], short Length)
{
	short Counter = 0;

	for (short i = 0; i < Length; i++)
	{
		if (IsPositiveNegativeNumberType(Array[i]) == enNumberType::Negative)
		{
			Counter++;
		}
	}
	return Counter;
}

short CountNumbersByType(short Array[100], short Length , enNumberType NumberType)
{
	for (short i = 0; i < Length; i++)
	{
		switch (NumberType)
		{
		case enNumberType::Odd:
			return  CountOddNumber(Array, Length);
		case enNumberType::Even:
			return  CountEvenNumber(Array, Length);
		case enNumberType::Positive:
			return CountPositiveNumber(Array, Length);
		case enNumberType::Negative:
			return CountNegativeNumber(Array, Length);
		default:
			cout << "\nInvalid selection. Please enter a valid number type (1: Odd, 2: Even, 3: Positive, 4: Negative)." << endl;
			break;
		}
	}
}
string GetNumberTypeMessage(short Counter, enNumberType NumberType)
{
	switch (NumberType)
	{
	case enNumberType::Odd:
		return "\nThe Number Of Odd Elements in The Array is : " + to_string(Counter);
		break;
	case enNumberType::Even:
		return "\nThe Number Of Even Elements in The Array is : " + to_string(Counter);
		break;
	case enNumberType::Positive:
		return "\nThe Number Of Positive Elements in The Array is : " + to_string(Counter);
		break;
	case enNumberType::Negative:
		return "\nThe Number Of Negative Elements in The Array is : " + to_string(Counter);
		break;
	default:
		return "\nUnknow Number Type ! ";
		break;
	}
}
short RandomNumber(short From, short To)
{
	short Rand = rand() % (To - From + 1) + From;
	return Rand;
}
void FillArrayElements(short Array[100], short Length)
{
	for (short i = 0; i < Length; i++)
	{
		Array[i] = RandomNumber(-100, 100);
	}
}
void PrintArray(short Array[100], short Length)
{  
	for (short i = 0; i < Length; i++)
	{
		cout << Array[i] << "   ";
	}
	cout << endl;
}
void ProcessNumberTypeAnalysis()

{
	short Array[100], Length = 0;
	enNumberType NumberType;
	char RepeatProcess = 'Y';

	do
	{
		system("cls");

		Length = ReadLength("Please Enter Length ? ");

		NumberType = ReadNumberType("\nPlease Enter Number Type ? : { Odd = 1 , Even = 2 , Positive = 3 , Negative = 4 } ? ");

		FillArrayElements(Array, Length);

		cout << "\nArray Elements is : ";
		PrintArray(Array, Length);

		cout << GetNumberTypeMessage(CountNumbersByType(Array, Length, NumberType), NumberType) << endl;

		cout << "\nDo you want to repeat the process ? : Y/N ?  ", cin >> RepeatProcess;
	} while (RepeatProcess == 'Y' || RepeatProcess == 'y');
}
int main()
{
	srand((unsigned)time(NULL));
	ProcessNumberTypeAnalysis();
	system("pause > 0");
}