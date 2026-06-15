#include <iostream>
#include <string>
#include <cctype>
#include <vector>
using namespace std;

string ReadString(string Message)
{
	string String = "";
	cout << Message, getline(cin, String);
	return String;
}
vector <string> VString(string String , string Delim = " ")
{
	string Word = "";
	vector <string> Vstring;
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
		Vstring.push_back(String);

	return Vstring;
}
int main()
{
	vector <string> Vstring = VString(ReadString("Please Enter Your String ? "));

	cout << "\nTokens = " << Vstring.size() << endl;
	for (string &i : Vstring)
	{
		cout << i << endl;
	}
	system("pause > 0");
}s