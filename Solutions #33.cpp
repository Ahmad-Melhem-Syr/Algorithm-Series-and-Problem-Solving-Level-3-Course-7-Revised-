#include <iostream>
#include <string>
#include <cctype>
using namespace std;

string ReadString(string Message)
{
	string String = " ";
	cout << Message, getline(cin, String);
	return String;
}
bool IsVowel(char Letter)
{
	Letter = tolower(Letter);
	return (Letter == 'a') || (Letter == 'e') || (Letter == 'i') || (Letter == 'o') || (Letter == 'u');
 }
short CountVowel(string String)
{
	short Counter = 0;

	for (short i = 0; i < String.length(); i++)
	{
		if (IsVowel(String[i]))
		{
			Counter++;
		}
	}
	return Counter;
}
int main()
{
	cout << "\nNumber Of Vowel is : " << CountVowel(ReadString("Please Enter Your String ? "));
	system("pause > 0");
}