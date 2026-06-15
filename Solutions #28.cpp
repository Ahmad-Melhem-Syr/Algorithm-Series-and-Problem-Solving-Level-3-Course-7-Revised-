#include <iostream>
#include <string>
#include <cctype>
using namespace std;

string ReadString(string Message)
{
	string String = "";
	cout << Message, getline(cin,String);
	return String;
}
char InvertLetterChar(char Char)
{
	return isupper(Char) ? tolower(Char) : toupper(Char);
}
string InvertLetterString(string String)
{
	for (short i = 0; i < String.length(); i++)
	{
		if (String[i] != ' ')
		{
			String[i] = InvertLetterChar(String[i]);
		}
	}
	return String;
}
int main()
{
	cout << "\nString After Inverting Case " << InvertLetterString(ReadString("Please Enter a String ? "));
	system("pause > 0");
}