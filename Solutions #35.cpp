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
void PrintEachWordInString(string String)
{
	string Delim = " ";
	string StringWord = " ";
	short Pos = 0;
						
	cout << "\nYour String Words Are : \n\n";

	while ((Pos = String.find(Delim)) != std::string::npos)
	{
		StringWord = String.substr(0, Pos);
		if (StringWord != " ")
		{
			cout << StringWord << endl;
		}
		String.erase(0, Pos + Delim.length());
	}
	if (String != " ")
		cout << String << endl;
}
int main()
{
	PrintEachWordInString(ReadString("Please Enter Your String ? "));
	system("pause > 0");
}