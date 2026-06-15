#include <iostream>
#include <vector>
#include <string>
#include <iomanip>
#include <cctype> 
#include <fstream>
using namespace std;
struct stClient
{
	string AccountNumber = "";
	string PinCode       = "";
	string Name          = "";
	string Phone         = "";
	float AccountBalance = 0;
};
vector <string> SplitString(string Line, string Delimiter = "#//#")
{
	vector <string> Vstring;
	string Word        = "";
	short pos           = 0;

	while ((pos = Line.find(Delimiter)) != std::string::npos)
	{
		Word = Line.substr(0, pos);
		if (Word != " ")
		{
			Vstring.push_back(Word);
		}
		Line.erase(0, pos + Delimiter.length());
	}
	if (Line != " ")
	{
		Vstring.push_back(Line);
	}
	return Vstring;
}
stClient CounvertLineToData(string Line, string Delimiter = "#//#")
{
	vector <string> Vstring = SplitString(Line, Delimiter);
	stClient Client;

	Client.AccountNumber        = Vstring[0];
	Client.PinCode              = Vstring[1];
	Client.Name                 = Vstring[2];
	Client.Phone                = Vstring[3];
	Client.AccountBalance = stof(Vstring[4]);
	return Client;
}
vector <stClient> GetAllClientRecord(string FileName = "stDatafile.txt")
{
	vector <stClient> VClient;
	fstream MyClient;
	MyClient.open(FileName, ios::in);
	if (MyClient.is_open())
	{
		string Line = "";
		while (getline(MyClient, Line))
		{
			stClient Client = CounvertLineToData(Line);
			VClient.push_back(Client);

		}
		MyClient.close();
	}
	return VClient;
}
string ReadAccount()
{
	string Account = "";
	cout << "Please Enter Account Number ? ", cin >> Account;
	return Account;
}
void PrintClient(stClient Client)
{
	cout << "\n";
	cout << "Account Number : " << Client.AccountNumber << endl;
	cout << "Pin Code       : " << Client.PinCode << endl;
	cout << "Name           : " << Client.Name << endl;
	cout << "Phone          : " << Client.Phone << endl;
	cout << "Account Balance : " << Client.AccountBalance << endl;
}
bool FindClientByAccountNumber(string Account, stClient& Client)
{
	vector <stClient> Vclient = GetAllClientRecord();

	for (stClient& C : Vclient)
	{
		if (C.AccountNumber == Account)
		{
			Client = C;
			return true;
		}
	}
	return false;
}
int main()
{
	stClient Client;
	string Account = ReadAccount();

	if (FindClientByAccountNumber(Account, Client))
	{
		PrintClient(Client);
	}
	else
	{
		cout << "\nClient with Account Number (" << Account << ") Not Found ! ";
	}


	system("pause > 0");
}