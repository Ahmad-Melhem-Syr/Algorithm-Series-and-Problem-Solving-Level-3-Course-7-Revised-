#include <iostream>
#include <string>
#include <vector>
using namespace std;

string ReadString(string Message)
{
	string String = "";
	cout << Message, getline(cin, String);
	return String;
}
vector <string> VectorString(string Message , string Delim = " ")
{
	vector <string> Vstring;
	string Word = "";
	short Pos = 0;

	while ((Pos = Message.find(Delim)) != std::string::npos)
	{
		Word = Message.substr(0, Pos);

		if (Word != " ")
		{
			Vstring.push_back(Word);
		}
		Message.erase(0, Pos + Delim.length());
	}
	if (Message != " ")
	{
		Vstring.push_back(Message);
	}
	return Vstring;
}
string JoinString(vector <string> Message, string Sparetor = ",")
{
	string joinstring = "";

	for (string& i : Message)
	{
		joinstring += i + Sparetor;
	}
	return joinstring.substr(0,joinstring.length() - Sparetor.length());
}
int main()
{
	vector <string> Vstring = VectorString(ReadString("please enter your string ? "));
	
	cout << "\nVector After Join : " << JoinString(Vstring) << endl;

	system("pause > 0");

}