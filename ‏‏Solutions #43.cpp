#include <iostream>
#include <string>
#include <vector>
#include <cctype>
using namespace std;

string ReadString(string Message)
{
	string String = "";
	cout << Message, getline(cin, String);
	return String;
}
vector <string> SplitString(string String, string Delim)
{
	vector <string> Vstring;
	string Word = "";
	short Pos = 0;

	while ((Pos = String.find(Delim)) != std::string::npos)
	{
		Word = String.substr(0, Pos);

		if (Word != " ")
		{
			Vstring.push_back(Word);
		}
		String.erase(0, Pos + Delim.length());
	}
	if (String != " ")
	{
		Vstring.push_back(String);
	}
	return Vstring;
}
string LowerAllString(string String)
{
	for (short i = 0; i < String.length(); i++)
	{
		String[i] = tolower(String[i]);
	}
	return String;
}
string JoinString(vector <string> Vstring, string Delim)
{
	string String = "";

	for (string& i : Vstring)
	{
		String += i + Delim;
	}
	return String.substr(0, String.length() - 1);
}
string ReplaceString(string String ,string WordToReplace,string AddtoReplace,string Delim, bool MachCase = true)
{
	vector <string> Vstring = SplitString(String,Delim);

	for (string& i : Vstring)
	{
		if (MachCase)
		{
			if (i == WordToReplace)
			{
				i = AddtoReplace;
			}
		}
		else
		{
			if (LowerAllString(i) == LowerAllString(WordToReplace))
			{
				i = AddtoReplace;
			}
		}

	}
	return JoinString(Vstring,Delim);
}
int main()
{
	string String = ReadString("Please enter your string ? ");
	string WordToReplace = ReadString("\nPlease enter the word to remove from the text ? ");
	string ReplacementWord = ReadString("\nPlease enter the word you want to add to the text ? ");
	string Delim = " ";

	cout << "\nReplace with match case : ";
	cout << ReplaceString(String, WordToReplace, ReplacementWord, Delim) << endl;
	cout << "\nReplace with all match case : ";
	cout << ReplaceString(String, WordToReplace, ReplacementWord,Delim ,false) << endl;
	system("pause > 0");
}