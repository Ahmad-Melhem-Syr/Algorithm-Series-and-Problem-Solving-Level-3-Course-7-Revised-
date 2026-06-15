#include <iostream>
#include <string>
#include <cctype>
using namespace std;

char ReadChar(string Message)
{
	char Char = ' ';
	cout << Message, cin >> Char;
	return Char;
}
char InvertLetterChar(char Char)
{
	return isupper(Char) ? tolower(Char) : toupper(Char);
}
int main()
{
	cout << "\nChar After Inverting Case " << InvertLetterChar(ReadChar("Please Enter a Char ? "));
	system("pause > 0");
}