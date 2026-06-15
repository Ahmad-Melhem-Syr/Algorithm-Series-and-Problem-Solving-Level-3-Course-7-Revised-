#include <iostream>
#include <string>
#include <cctype>
using namespace std;

string ReadString(string Message)
{
	string String = " ";

	cout << Message, getline(cin,String);
	return String;
}
char ReadChar(string Message)
{
	char Char = ' ';
	cout << Message, cin >> Char;
	return Char;
}
short CountChar(string String, char Char)
{
	short Counter = 0;

	for (short i = 0; i < String.length(); i++)
	{
		if (String[i] == Char)
		{
			Counter++;
		}
	}
	return Counter;
}
int main()
{
	string String = ReadString("Please Enter Your String ? ");
	char Char = ReadChar("\nPlease Enter a Char ? ");

	cout << "\nLetter '" << Char << "' Count = " << CountChar(String, Char) << endl;
	system("pause > 0");
}