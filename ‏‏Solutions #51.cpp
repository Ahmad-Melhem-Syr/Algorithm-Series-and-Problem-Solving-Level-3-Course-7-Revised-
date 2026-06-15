#include <iostream>
#include <string>
#include <vector>
#include <fstream>
using namespace std;

struct stClient
{
	string AccountNumber = "";
	string PinCode       = "";
	string Name          = "";
	string Phone         = "";
	float AccountBalance = 0;
	bool MarkForDelet    = false;
};
vector <string> SplitString(string Line, string Delimit = "#//#")
{
	vector <string> Vstring;
	string Word        = "";
	short pos           = 0;

	while ((pos = Line.find(Delimit)) != std::string::npos)
	{
		Word = Line.substr(0, pos);
		if (Word != " ")
		{
			Vstring.push_back(Word);
		}
		Line.erase(0, pos + Delimit.length());
	}
	if (Line != " ")
	{
		Vstring.push_back(Line);
	}
	return Vstring;
}
stClient CounvertLineToRecord(string Line, string Delimit = "#//#")
{
	vector <string> Vstring = SplitString(Line, Delimit);
	stClient Client;
	Client.AccountNumber        = Vstring[0];
	Client.PinCode              = Vstring[1];
	Client.Name                 = Vstring[2];
	Client.Phone                = Vstring[3];
	Client.AccountBalance = stof(Vstring[4]);
	return Client;
}
string CounvertRecordToLine(stClient Client , string Delimit = "#//#")
{
	string Line = "";
	Line += Client.AccountNumber   + Delimit;
	Line += Client.PinCode         + Delimit;
	Line += Client.Name            + Delimit;
	Line += Client.Phone           + Delimit;
	Line += to_string(Client.AccountBalance);
	return Line;
}
vector <stClient> LoadClientDataFromFile(string FileName = "stDatafile.txt")
{
	vector <stClient> VClient;
	fstream MyClient;
	MyClient.open(FileName, ios::in);
	if (MyClient.is_open())
	{
		string Line = "";
		while (getline(MyClient, Line))
		{
			stClient Client = CounvertLineToRecord(Line);
			VClient.push_back(Client);
		}
		MyClient.close();
	}
	return VClient;
}
void PrintClient(stClient Client)
{
	cout << "\n";
	cout << "Account Number  : " << Client.AccountNumber << endl;
	cout << "Pin Code        : " << Client.PinCode << endl;
	cout << "Name            : " << Client.Name << endl;
	cout << "Phone           : " << Client.Phone << endl;
	cout << "Account Balance : " << Client.AccountBalance << endl;
}
string ReadAccount(string Message)
{
	string Account = "";
	cout << Message, cin >> Account;
	return Account;
}
stClient ReadClient()
{
	stClient NewClient;
	cout << "\nPlease Enter Client Data : \n\n";
	cout << "Enter Account Number     ? ", cin >> NewClient.AccountNumber;
	cout << "Enter Pin Code           ? ", cin >> NewClient.PinCode;
	cout << "Enter Name               ? ", cin.ignore(), getline(cin, NewClient.Name);
	cout << "Enter Phone              ? ", cin >> NewClient.Phone;
	cout << "Enter Account Balance    ? ", cin >> NewClient.AccountBalance;
	return NewClient;
}

bool FindClientByAccountNumber(vector <stClient> &VClient , stClient &Client ,string Account)
{
	for (stClient& C : VClient)
	{
		if (C.AccountNumber == Account)
		{
			Client = C;
			return true;
		}
	}
	return false;
}
bool MarkClientForUpdateByAccountNumber(vector <stClient>& VClient,stClient NewClient , string Account)
{
	for (stClient& C : VClient)
	{
		if (C.AccountNumber == Account)
		{
			C = NewClient;
			return true;
		}
	}
	return false;
}
vector <stClient> SaveCleintsDataToFile(vector <stClient>& VClient, string FileName = "stDatafile.txt")
{
	fstream MyClient;
	MyClient.open(FileName, ios::out);
	if (MyClient.is_open())
	{
		string Line = "";

		for (stClient& C : VClient)
		{
			if (C.MarkForDelet == false)
			{
				Line = CounvertRecordToLine(C);
				MyClient << Line << endl;
			}
		}
		MyClient.close();
	}
	return VClient;
}
bool  UpdateClientByAccountNumber(vector <stClient> &VClient , string Account)
{
	stClient Client;
	char Answer = 'n';

	if (FindClientByAccountNumber(VClient, Client, Account))
	{
		PrintClient(Client);

		cout << "\n\nAre you sure you want Updated this client? y/n ? ", cin >> Answer;

		if (tolower(Answer) == 'y')
		{
			stClient NewClient = ReadClient();
			MarkClientForUpdateByAccountNumber(VClient,NewClient, Account);
			SaveCleintsDataToFile(VClient);
			VClient = LoadClientDataFromFile();
			cout << "\n\nClient Updated Successfully.";
			return true;
		}
	}
	else
	{
		cout << "\nClient with Account Number (" << Account << ") is Not Found!";
		return false;
	}
}
int main()
{
	vector <stClient> VClient = LoadClientDataFromFile();
	string Account = ReadAccount("Please enter Account ? ");
	UpdateClientByAccountNumber(VClient, Account);
	system("pause > 0");
}