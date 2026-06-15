#include <iostream>
#include <string>
#include <cctype>
using namespace std;

char ReadChar(string Message)
{
	char Letter = ' ';
	cout << Message, cin >> Letter;
	return Letter;
}
bool IsVowel(char Letter)
{
	Letter = tolower(Letter);
	return (Letter == 'a') || (Letter == 'e') || (Letter == 'i') || (Letter == 'o') || (Letter == 'u');
}
int main()
{
	char Letter = ReadChar("Please Enter a Char ? ");

	if (IsVowel(Letter))
	{
		cout << "\nYes , Letter '" << Letter << "' is Vowel . " << endl;
	}
	else
	{
		cout << "\nNo , Letter '" << Letter << "' is Not Vowel . " << endl;
	}

	system("pause > 0");
}
