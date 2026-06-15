#include <iostream>
#include <string>
#include <vector>
#include <cctype>
#include <fstream>
using namespace std;

struct stData
{
	string AccountNumber = "";
	string PinCode       = "";
	string Name          = "";
	string Phone         = "";
	float AccountBalanc  = 0;
};
vector <string> SplitString(string String, string Delim = "#//#")
{
	vector <string> Vstring;
	string Word        = "";
	short pos           = 0;

	while ((pos = String.find(Delim)) != std::string::npos)
	{
		Word = String.substr(0, pos);
		if (Word != " ")
		{
			Vstring.push_back(Word);
		}
		String.erase(0, pos + Delim.length());
	}
	if (String != " ")
	{
		Vstring.push_back(String);
	}
	return Vstring;
}
stData  SaveData(string String , string Delim = "#//#")
{
	vector <string> Vstring = SplitString(String, Delim);
	stData Data;

	Data.AccountNumber = Vstring[0];
	Data.PinCode       = Vstring[1];
	Data.Name          = Vstring[2];
	Data.Phone         = Vstring[3];
	Data.AccountBalanc = stof(Vstring[4]);
	return Data;
}
void PrintData(stData Data)
{
	cout << "The following is the extracted client record : \n\n";

	cout << "\nAccount Number  : " << Data.AccountNumber;
	cout << "\nPin Code        : " << Data.PinCode;
	cout << "\nName            : " << Data.Name;
	cout << "\nPhone           : " << Data.Phone;
	cout << "\nAccount Balance : " << Data.AccountBalanc;
}
int main()
{
	string String = "A150#//#1234#//#Mohammed Abu-Hadhoud#//#0999765#//#5000.000000";
	PrintData(SaveData(String));

	system("pause > 0");
 }