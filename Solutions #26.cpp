#include <iostream>
#include <string>
#include <cctype>
using namespace std;

string ReadString(string Message)
{
	string String = "";
	cout << Message, getline(cin, String);
	return String;
}
string UpperFirstLetterEachWord(string String)
{
	for (short i = 0; i < String.length(); i++)
	{
		if (String[i] != ' ')
		{
			String[i] = toupper(String[i]);
		}
	}
	return String;
}
string LowerFirstLetterEachWord(string String)
{
	for (short i = 0; i < String.length(); i++)
	{
		if (String[i] != ' ')
		{
			String[i] = tolower(String[i]);
		}
	}
	return String;
}
int main()
{
	string String = ReadString("Please Enter String ? ");
	cout << "\nString Upper After Conversion : " << UpperFirstLetterEachWord(String) << endl;
	cout << "\nString Lower After Conversion : " << LowerFirstLetterEachWord(String) << endl;
	system("pause > 0");
}