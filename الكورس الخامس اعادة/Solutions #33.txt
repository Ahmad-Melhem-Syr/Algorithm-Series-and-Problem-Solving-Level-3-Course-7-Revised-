#include <iostream>
using namespace std;

enum enChar { Capital = 1 , Smoll = 2 , Character = 3 , Digit = 4 };

short ReadKey(string Message)
{
	short Char = 0;

	do
	{
		cout << Message, cin >> Char;
	} while (Char < 0);
	return Char;
}
short RandomNumber(short From, short To)
{
	short Rand = rand() % (To - From + 1) + From;
	return Rand;
}
char CharType(enChar CharType)
{
	switch (CharType)
	{
	case enChar::Capital:
		return char(RandomNumber(65, 90));
	case enChar::Smoll:
		return char(RandomNumber(97, 122));
	case enChar::Character:
		return char(RandomNumber(33, 45));
	case enChar::Digit:
		return char(RandomNumber(48, 57));
	}
}
string GenaratWord(enChar Char, short Length)
{
	string Word = "";

	for (short i = 1; i <= Length; i++)
	{
		Word += CharType(Char);
	}
	return Word;
}
string GenaratKey()
{
	string Key = "";

	Key += GenaratWord(enChar::Capital, 4) + "_";
	Key += GenaratWord(enChar::Capital, 4) + "_";
	Key += GenaratWord(enChar::Capital, 4) + "_";
	Key += GenaratWord(enChar::Capital, 4);

	return Key;
}
void ReadArray(string Array[100] ,short Length)
{
	for (short i = 0; i < Length; i++)
	{
		
		Array[i] += GenaratKey();
	}
}
void PrintArray(string Array[100], short Length)
{
	cout << "\n\n";

	for (short i = 0; i < Length; i++)
	{
		cout << "\nArray [" << i + 1 << "] : " << Array[i] << endl;
	} 
	cout << endl;
}
int main()
{
	srand((unsigned)time(NULL));

	string Array[100];

	short Length = ReadKey("Please Enter Number Key ? ");

	ReadArray(Array, Length);
	PrintArray(Array,Length);

	system("pause > 0");
}