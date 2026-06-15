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
char InvertLetterCase(char Letter)
{
	return isupper(Letter) ? tolower(Letter) : toupper(Letter);
}
short CountLetter(string String, char Letter , bool MatchCase = true)
{
	short Counter = 0;

	for (short i = 0; i < String.length(); i++)
	{
		if (MatchCase)
		{
			if (String[i] == Letter)
				Counter++;
		}
		else
		{
			if (tolower(String[i]) == tolower(Letter))
				Counter++;
		}
	}
	return Counter;
}
int main()
{
	string String = ReadString("Please Enter Your String ? ");
	char Letter = ReadChar("\nPlease Enter a Char ? ");

	cout << "\nLetter '" << Letter << "' Count = " << CountLetter(String, Letter) << endl;
	cout << "\nLetter '" << Letter << "' Or '" << InvertLetterCase(Letter) << "' Count = " << CountLetter(String, Letter,false) << endl;

	system("pause > 0");
}
