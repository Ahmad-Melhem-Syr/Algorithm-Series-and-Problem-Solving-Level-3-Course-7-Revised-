#include <iostream>
#include <string>
#include <vector>
#include <fstream>
#include <cctype>
#include <iomanip>
using namespace std;

enum enMenueOption { List = 1, AddNew = 2, Delete = 3, Update = 4, Find = 5, Exit = 6 };
struct stClient
{
	string AccountNumber = "";
	string PinCode = "";
	string Name = "";
	string Phone = "";
	float AccountBalance = 0;
	bool MarkForDeleted = false;
};

void PrintClient(stClient Client)
{
	cout << "Account Number  : " << Client.AccountNumber << endl;
	cout << "Pin Code        : " << Client.PinCode << endl;
	cout << "Name            : " << Client.Name << endl;
	cout << "Phone           : " << Client.Phone << endl;
	cout << "Account Balance : " << Client.AccountBalance << endl;
}

stClient ReadClient()
{
	stClient Client;
	cout << "\nPlease Enter Client Data     : \n\n";
	cout << "Please Enter Account Number  ? ", cin >> Client.AccountNumber;
	cout << "Please Enter Pin Code        ? ", cin >> Client.PinCode;
	cout << "Pleaee Enter Name            ? ", getline(cin >> ws, Client.Name);
	cout << "Please Enter Phone           ? ", cin >> Client.Phone;
	cout << "Please Enter Account Balance ? ", cin >> Client.AccountBalance;
	return Client;
}

void ResetScreen()
{
	system("cls");
}
void Pause()
{
	cout << "Press any key to go back to Main Menue ... ";
	system("pause > 0");
}
vector <string> SplitString(string Line, string Deilimt = "#//#")
{
	vector <string> Vstring;
	string Word = "";
	int pos = 0;

	while ((pos = static_cast<int>(Line.find(Deilimt))) != std::string::npos)
	{
		Word = Line.substr(0, pos);
		if (Word != " ")
		{
			Vstring.push_back(Word);
		}
		Line.erase(0, pos + Deilimt.length());
	}
	if (Line != " ")
	{
		Vstring.push_back(Line);
	}
	return Vstring;
}
stClient ConvertLineToRecord(string Line, string Delimit = "#//#")
{
	vector <string> Vstring = SplitString(Line, Delimit);
	stClient Client;

	Client.AccountNumber = Vstring[0];
	Client.PinCode = Vstring[1];
	Client.Name = Vstring[2];
	Client.Phone = Vstring[3];
	Client.AccountBalance = stof(Vstring[4]);
	return Client;
}
vector <stClient>  LoadCustomersFromFile(string FileName = "stDatafile.txt")
{
	vector <stClient> VClient;
	fstream MyClient;
	MyClient.open(FileName, ios::in);
	if (MyClient.is_open())
	{
		string Line = "";
		while (getline(MyClient, Line))
		{
			stClient Client = ConvertLineToRecord(Line);
			VClient.push_back(Client);
		}
		MyClient.close();
	}
	return VClient;
}
string ConvertRecordToLine(stClient Client, string Delimit = "#//#")
{
	string Line = "";
	Line += Client.AccountNumber + Delimit;
	Line += Client.PinCode + Delimit;
	Line += Client.Name + Delimit;
	Line += Client.Phone + Delimit;
	Line += to_string(Client.AccountBalance);
	return Line;
}
vector <stClient> SaveClientDataToFile(vector <stClient>& VClient, string FileName = "stDatafile.txt")
{
	fstream MyClient;
	MyClient.open(FileName, ios::out);
	if (MyClient.is_open())
	{
		string Line = "";
		for (stClient& C : VClient)
		{
			if (C.MarkForDeleted == false)
			{
				Line = ConvertRecordToLine(C);
				MyClient << Line << endl;
			}
		}
		MyClient.close();
	}
	return VClient;
}
bool MarkClientForUpdateByAccountNumber(vector <stClient>& VClient, stClient NewClient, string Account)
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
bool FinedClientByAccountNumber(vector <stClient>& VClient, stClient& Client, string Account)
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
bool  UpdateClientByAccountNumber(vector <stClient>& VClient, string Account)
{
	stClient Client;
	char Answer = 'n';

	if (FinedClientByAccountNumber(VClient, Client, Account))
	{
		PrintClient(Client);

		cout << "\n\nAre you sure you want Updated this client? y/n ? ", cin >> Answer;

		if (tolower(Answer) == 'y')
		{
			stClient NewClient = ReadClient();
			MarkClientForUpdateByAccountNumber(VClient, NewClient, Account);
			SaveClientDataToFile(VClient);
			VClient = LoadCustomersFromFile();
			cout << "\n\n\nClient Updated Successfully.";
			return true;
		}
	}
	else
	{
		cout << "\nClient with Account Number (" << Account << ") is Not Found!";
		return false;
	}
}
bool MarkClientForDeleteByAccountNumber(vector <stClient>& VClient, string Account)
{
	for (stClient& C : VClient)
	{
		if (C.AccountNumber == Account)
		{
			C.MarkForDeleted = true;
			return true;
		}
	}
	return false;
}
string ReadDeleteClient(string Message)
{
	string Delete = "";
	cout << Message, cin >> Delete;
	return Delete;
}
void PrintExitClient()
{
	cout << "_______________________________________________\n";
	cout << "-----------------------------------------------\n";
	cout << "\t   Program Ends :-)  " << endl;
	cout << "_______________________________________________\n";
	cout << "-----------------------------------------------\n";
}

void PrintFindClient()
{
	cout << "_______________________________________________\n";
	cout << "-----------------------------------------------\n";
	cout << "\t  Find Account  " << endl;
	cout << "_______________________________________________\n";
	cout << "-----------------------------------------------\n";
}

void PrintUpdateClient()
{
	cout << "_______________________________________________\n";
	cout << "-----------------------------------------------\n";
	cout << "\t  Update Account  " << endl;
	cout << "_______________________________________________\n";
	cout << "-----------------------------------------------\n";
}

void PrintDeleteClient()
{
	cout << "_______________________________________________\n";
	cout << "-----------------------------------------------\n";
	cout << "\t  Deleted Account  " << endl;
	cout << "_______________________________________________\n";
	cout << "-----------------------------------------------\n";
}
bool DeleteClientByAccountNumber(vector <stClient>& VClient, string Account)
{
	stClient Client;
	char Answer = 'N';
	if (FinedClientByAccountNumber(VClient, Client, Account))
	{
		PrintClient(Client);
		cout << "\n\nAre you sure you want delete this client? y/n ? ", cin >> Answer;
		if (toupper(Answer) == 'Y')
		{
			MarkClientForDeleteByAccountNumber(VClient, Account);
			SaveClientDataToFile(VClient);
			VClient = LoadCustomersFromFile();
			cout << "\n\nClient Deleted Successfully.";
			return true;
		}
	}
	else
	{
		cout << "\nClient with Account Number (" << Account << ") is Not Found!";
		return false;
	}
}
void PrintNewClient()
{
	cout << "_______________________________________________\n";
	cout << "-----------------------------------------------\n";
	cout << "\t  Add New Account  " << endl;
	cout << "_______________________________________________\n";
	cout << "-----------------------------------------------\n";
}
void SaveClienLineToFile(string Line, string FileName = "stDatafile.txt")
{
	fstream MyClient;
	MyClient.open(FileName, ios::out | ios::app);
	if (MyClient.is_open())
	{
		if (Line != "")
		{
			MyClient << Line << endl;
			MyClient.close();
		}
	}
}
void AddMore()
{
	stClient Client = ReadClient();
	SaveClienLineToFile(ConvertRecordToLine(Client));
}
void StartAddMore()
{
	char Add = 'Y';
	do
	{
		ResetScreen();
		PrintNewClient();
		cout << "Adding new client : \n\n";
		AddMore();
		cout << "\nClient added successFully , do you want to add more clients ? Y/N ? ", cin >> Add;

	} while (toupper(Add) == 'Y');
}
void PrintClientInfo(stClient Client)
{
	cout << "| " << setw(15) << Client.AccountNumber;
	cout << "| " << setw(10) << Client.PinCode;
	cout << "| " << setw(20) << Client.Name;
	cout << "| " << setw(10) << Client.Phone;
	cout << "| " << setw(10) << Client.AccountBalance << endl;
}
void PrintCustomers(vector <stClient> VClient)
{
	ResetScreen();
	cout << setw(45) << " Client List (" << VClient.size() << ") Client(s) \n\n";
	cout << "_________________________________________________________________________\n\n";
	cout << left << "| " << setw(15) << "Account Number";
	cout << left << "| " << setw(10) << "Pin Code";
	cout << left << "| " << setw(20) << "Client Name";
	cout << left << "| " << setw(10) << "Phone";
	cout << left << "| " << setw(10) << "Balance";
	cout << "\n_________________________________________________________________________\n\n";

	for (stClient& Client : VClient)
	{
		PrintClientInfo(Client);
	}
	cout << "\n_________________________________________________________________________\n\n";
}
enMenueOption ReadMenueClient(string Message)
{
	short Menue = 0;
	do
	{
		cout << Message, cin >> Menue;
	} while (Menue <= 0 || Menue > 6);
	return (enMenueOption)Menue;
}
void PrintCustomerList()
{
	cout << "_______________________________________________\n";
	cout << "-----------------------------------------------\n";
	cout << setw(30) << "Main Menue Screen " << endl;
	cout << "_______________________________________________\n";
	cout << "-----------------------------------------------\n";
	cout << "[1] Show Client List.  \n";
	cout << "[2] Add New Client.    \n";
	cout << "[3] Delete Client.     \n";
	cout << "[4] Update Client Info.\n";
	cout << "[5] Find Client.       \n";
	cout << "[6] Exit.              \n";
	cout << "-----------------------------------------------\n";
}
void Bank()
{

	while (true)
	{
		ResetScreen();
		vector <stClient> VClient = LoadCustomersFromFile();
		PrintCustomerList();
		short Menue = ReadMenueClient("Choose what do you want to do ? [1 to 6] ? ");

		switch (Menue)
		{
		case enMenueOption::List:
		{
			ResetScreen();
			PrintCustomers(VClient);
			Pause();
		}
		break;
		case enMenueOption::AddNew:
		{
			ResetScreen();
			StartAddMore();
			Pause();
		}
		break;
		case enMenueOption::Delete:
		{
			ResetScreen();
			PrintDeleteClient();
			string DeleteAccount = ReadDeleteClient("Please Enter Account ? ");
			(DeleteClientByAccountNumber(VClient, DeleteAccount));
			Pause();
		}
		break;
		case enMenueOption::Update:
		{
			ResetScreen();
			PrintUpdateClient();
			string UpdateAccount = ReadDeleteClient("Please Enter Account ? ");
			UpdateClientByAccountNumber(VClient, UpdateAccount);
			Pause();
		}
		break;
		case enMenueOption::Find:
		{
			stClient Client;
			ResetScreen();
			PrintFindClient();
			string FindAccount = ReadDeleteClient("Please Enter Account ? ");
			if (FinedClientByAccountNumber(VClient, Client, FindAccount))
			{
				PrintClient(Client);
				Pause();
			}
			else
			{
				cout << "\nClient with Account Number (" << FindAccount << ") is Not Found!";
				Pause();
				break;
				
			}
		}
		break;
		case enMenueOption::Exit:
		{
			ResetScreen();
			PrintExitClient();
			Pause();
			exit(0);
		}
		break;
		default:
			cout << "Please Enter what do you want to do ? [1 to 6] ! " << endl;
			return ;
		}
	}
}
int main()
{
	Bank();
	system("pause > 0");
}
