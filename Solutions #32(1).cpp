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
bool LetterVowel(char Letter , bool MatchCase = true)
{
	char Vowel [5] = { 'a' , 'e' , 'i' , 'o' , 'u' };

	for (short i = 0; i < 5; i++)
	{
		if (MatchCase)
		{
			if (Letter == Vowel[i])
				return true;
		}
		else
		{
			if (tolower(Letter) == tolower(Vowel[i]))
				return true;
		}
	}
	return false;
}
int main()
{
	char Letter = ReadChar("Please Enter a Char ? ");

	if (LetterVowel(Letter,false))
	{
		cout << "\nYes , Letter '" << Letter << "' is Vowel . " << endl;
	}
	else
	{
		cout << "\nNo , Letter '" << Letter << "' is Not Vowel . " << endl;
	}

	system("pause > 0");
}
