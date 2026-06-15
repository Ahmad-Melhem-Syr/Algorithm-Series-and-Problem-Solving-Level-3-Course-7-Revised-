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
void PrintVowel(string String)
{

	cout << "\nVowel is String Are : ";

	for (short i = 0; i < String.length(); i++)
	{
		if (IsVowel(String[i]))
		{
			cout << String[i] << "    ";
		}
	}
}
int main()
{
	PrintVowel(ReadString("Please Enter Your String ? "));
	
	
	system("pause > 0");
}