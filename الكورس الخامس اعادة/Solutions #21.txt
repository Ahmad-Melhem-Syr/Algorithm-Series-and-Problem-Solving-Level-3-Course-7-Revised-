#include <iostream>
#include <cstdlib>
using namespace std;

enum enChar { Capital = 1, Small = 2, Character = 3, Digit = 4 };

short ReadPositiveNumber()
{
	short  Number = 0;

	cout << "\nPlease Enter Number ?  ", cin >> Number;
	return Number;
}
int RandomNumber(int From, int To)
{
	int Rand = rand() % (To - From + 1) + From;
	return Rand;
}
char GetRandomCharacter(enChar CharType)
{
	switch (CharType)
	{
	case enChar::Capital:
		return char(RandomNumber(65, 90));
	case enChar::Small:
		return char(RandomNumber(97, 122));
	case enChar::Character:
		return char(RandomNumber(33, 47));
	case enChar::Digit:
		return char(RandomNumber(48, 57));
	default:
		return ' ';
	}
}
string GenerateWord(enChar CharType , short Length)
{
	string Word;

	for (short i = 1; i <= Length; i++)
	{
		Word = Word + GetRandomCharacter(CharType);
	}
	return Word;
}
string GeneratKey()
{
	string Key;

	Key = Key + GenerateWord(enChar::Capital, 4) + "-";
	Key = Key + GenerateWord(enChar::Capital, 4) + "-";
	Key = Key + GenerateWord(enChar::Capital, 4) + "-";
	Key = Key + GenerateWord(enChar::Capital, 4);

	return Key;
}
void GeneratKeys(short NumberKey)
{
	cout << endl;

	for (short i = 1; i <= NumberKey; i++)
	{
		cout << "Key [" << i << "] : " << GeneratKey() << endl;
	}	
}
int main()
{
	srand((unsigned)time(NULL));

	GeneratKeys(ReadPositiveNumber());

	system("pause > 0");
}




