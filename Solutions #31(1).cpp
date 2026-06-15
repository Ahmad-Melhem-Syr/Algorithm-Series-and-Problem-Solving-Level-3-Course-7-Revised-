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
char ReadChar(string Message)
{
	char Letter = ' ';
	cout << Message, cin >> Letter;
	return Letter;
}
short CountLetter(string String, char Letter)
{
	short Counter = 0;

	for (short i = 0; i < String.length(); i++)
	{
		if (String[i] == Letter)
		{
			Counter++;
		}
	}
	return Counter;
}
short CountAllLetter(string String, char Letter)
{
	short Counter = 0;

	for (short i = 0; i < String.length(); i++)
	{
		if (String[i] == toupper(Letter) || String[i] == tolower(Letter))
		{
			Counter++;
		}
	}
	return Counter;
}
char Leetter(char Letter)
{
	return isupper(Letter) ? tolower(Letter) : toupper(Letter);
}
int main()
{
	string String = ReadString("Please Enter Your String ? ");
	char Letter = ReadChar("\nPlease Enter a Char ? ");

	cout << "\nLetter '" << Letter << "' Count = " << CountLetter(String, Letter) << endl;
	cout << "\nLetter '" << Letter << "' Or '" << char(toupper(Letter)) << "' Count = " << CountAllLetter(String, Letter) << endl;

	system("pause > 0");
}
