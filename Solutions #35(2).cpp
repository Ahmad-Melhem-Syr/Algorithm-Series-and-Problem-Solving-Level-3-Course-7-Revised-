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
void PrintVowel(string String)
{
	for (short i = 0; i < String.length(); i++)
	{
		if (String[i] != ' ')
			cout << String[i];
		else
			cout << endl;
	}
	cout << endl;
}
int main()
{
	PrintVowel(ReadString("Please Enter Your String ? "));
	
	
	system("pause > 0");
}