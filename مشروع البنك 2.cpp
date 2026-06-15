#include <iostream>
#include <string>
#include <vector>
#include <fstream>
#include <cctype>
#include <iomanip>
using namespace std;

enum enMenueOption { List = 1, AddNew = 2, Delete = 3, Update = 4, Find = 5, Transactions = 6, Exit = 7 };
enum enTransactionsMenue { Deposit = 1, Withdraw = 2, TotalBalance = 3, MainMenue = 4 };

struct stClient
{
	string AccountNumber = "";
	string PinCode = "";
	string Name = "";
	string Phone = "";
	float AccountBalance = 0;
	bool MarkForDeleted = false;
};

void ResetScreen()
{
	system("cls");
}

void Pause()
{
	cout << "\n\nPress any key to go back to Main Menue ... ";
	system("pause > 0");
}

vector <string> SplitString(string Line, string Deilimt = "#//#")
{
	vector <string> Vstring;
	string        Word = "";
	int           pos = 0;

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

bool ClientExistByAccountNumber(string FileName, string AccountNumber)
{
	vector <stClient> VClient;
	fstream MyClient;
	MyClient.open(FileName, ios::in);
	if (MyClient.is_open())
	{
		string Line = "";
		stClient Client;

		while (getline(MyClient, Line))
		{
			Client = ConvertLineToRecord(Line);
			if (Client.AccountNumber == AccountNumber)
			{
				MyClient.close();
				return true;
			}
			VClient.push_back(Client);
		}
		MyClient.close();
	}
	return false;
}

stClient ReadClient()
{
	stClient Client;
	cout << "\nPlease Enter Client Data     : \n\n";
	cout << "Please Enter Account Number  ? ", cin >> Client.AccountNumber;
	while (ClientExistByAccountNumber("stDatafile.txt", Client.AccountNumber))
	{
		cout << "\nClient whith [" << Client.AccountNumber << "] already exists , Enter account number ? ", cin >> Client.AccountNumber;
	}
	cout << "Please Enter Pin Code        ? ", cin >> Client.PinCode;
	cout << "Pleaee Enter Name            ? ", getline(cin >> ws, Client.Name);
	cout << "Please Enter Phone           ? ", cin >> Client.Phone;
	cout << "Please Enter Account Balance ? ", cin >> Client.AccountBalance;
	return Client;
}

float ReadDepositAccountBalance(string Message)
{
	float AccountBalance = 0;
	cout << Message, cin >> AccountBalance;
	return AccountBalance;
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
				Line = ConvertRecordToLine(C);
				MyClient << Line << endl;
		}
		MyClient.close();
	}
	return VClient;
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

enTransactionsMenue ReadTransMenueClient(string Message)
{
	short Menue = 0;
	do
	{
		cout << Message, cin >> Menue;
	} while (Menue <= 0 || Menue > 4);
	return (enTransactionsMenue)Menue;
}

enMenueOption ReadMenueClient(string Message)
{
	short Menue = 0;
	do
	{
		cout << Message, cin >> Menue;
	} while (Menue <= 0 || Menue > 7);
	return (enMenueOption)Menue;
}

float SumBalanceClient(vector <stClient> VClient)
{
	float Sum = 0;

	for (stClient& C : VClient)
	{
		Sum += C.AccountBalance;
	}
	return Sum;
}

void PrintClient(stClient Client)
{
	cout << "\nThe following are the client detalis : \n\n\n";
	cout << "-----------------------------------------------\n\n";
	cout << "Account Number  : " << Client.AccountNumber << endl;
	cout << "Pin Code        : " << Client.PinCode << endl;
	cout << "Name            : " << Client.Name << endl;
	cout << "Phone           : " << Client.Phone << endl;
	cout << "Account Balance : " << Client.AccountBalance << endl << endl;
	cout << "-----------------------------------------------\n\n";
}

void PrintTotalBalanceClient(stClient Client)
{
	cout << "| " << setw(15) << Client.AccountNumber;
	cout << "| " << setw(20) << Client.Name;
	cout << "| " << setw(10) << Client.AccountBalance << endl;
}

void PrintTotalBalance(vector <stClient> VClient)
{
	cout << setw(37) << "Client List (" << VClient.size() << ") Client(s) \n\n";
	cout << "_________________________________________________________________________\n\n";
	cout << left << "| " << setw(15) << "Account Number";
	cout << left << "| " << setw(20) << "Client Name";
	cout << left << "| " << setw(10) << "Balance";
	cout << "\n_________________________________________________________________________\n\n";

	for (stClient& Client : VClient)
	{
		PrintTotalBalanceClient(Client);
	}
	cout << "\n_________________________________________________________________________\n\n";
	cout << "\t\t\tTotal Balance = " << SumBalanceClient(VClient) << endl << endl;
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

bool WithdrawClientByAccountNumber(vector <stClient>& VClient, string Account)
{
	stClient Client;

	if (FinedClientByAccountNumber(VClient, Client, Account))
	{
		PrintClient(Client);

		float WithdrawAmount = 0;
		do
		{
			WithdrawAmount = ReadDepositAccountBalance("Please Enter Withdraw Amount ? ");
			if (WithdrawAmount > Client.AccountBalance)
			{
				cout << "\nAmount exceeds current balance! You can withdraw up to: $" << Client.AccountBalance << endl;
			}
		} while (WithdrawAmount > Client.AccountBalance);

		Client.AccountBalance -= WithdrawAmount;
		MarkClientForUpdateByAccountNumber(VClient, Client, Account);
		SaveClientDataToFile(VClient);
		cout << "\n\n\nClient Withdraw Successfully.";
		return true;
	}
	else
	{
		cout << "\nClient with Account Number (" << Account << ") is Not Found!";
		return false;
	}
}

string ReadChoiceClient(string Message)
{
	string Choice = "";
	cout << Message, cin >> Choice;
	return Choice;
}

bool  DepositClientByAccountNumber(vector <stClient>& VClient)
{
	stClient Client;

	do
	{
		string Account = ReadChoiceClient("Please enter Account Number ? ");

		if (FinedClientByAccountNumber(VClient, Client, Account))
		{
			PrintClient(Client);

			Client.AccountBalance += ReadDepositAccountBalance("Please Enter Deposit Amount ? ");
			MarkClientForUpdateByAccountNumber(VClient, Client, Account);
			SaveClientDataToFile(VClient);
			cout << "\n\nClient Deposit Successfully.\n\n" << endl;
			return true;
		}
		else
		{
			cout << "\nClient with Account Number (" << Account << ") is Not Found!\n\n\n";
		}
	} while (!false);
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
			cout << "\n\n\nClient Updated Successfully.";
			return true;
		}
	}
	else
	{
		cout << "\nClient with (" << Account << ") dose not exist.!" << endl;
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
		cout << "\nClient with Account Number (" << Account << ") is Not Found!\n\n";
		return false;
	}
}

void PrintExitClient()
{
	cout << "===============================================\n";
	cout << "\t   Program Ends :-)  " << endl;
	cout << "===============================================\n";
}

void PrintWithdraw(vector <stClient>& VClient)
{
	cout << "===============================================\n";
	cout << "\t  Withdraw Scrren " << endl;
	cout << "===============================================\n";

	string Account = ReadChoiceClient("Please enter Account Number ? ");
	WithdrawClientByAccountNumber(VClient, Account);
}

void PrintDeposit(vector <stClient>& VClient)
{
	cout << "===============================================\n";
	cout << "\t  Deposit Scrren " << endl;
	cout << "===============================================\n";

	DepositClientByAccountNumber(VClient);
}

void PrintFindClient(vector <stClient> &VClient)
{
	cout << "===============================================\n";
	cout << "\t  Find Account  " << endl;
	cout << "===============================================\n";

	stClient Client;
	string FindAccount = ReadChoiceClient("Please Enter Account ? ");
	if (FinedClientByAccountNumber(VClient, Client, FindAccount))
	{
		PrintClient(Client);
		Pause();
	}
	else
	{
		cout << "\nClient with Account Number (" << FindAccount << ") is Not Found!\n\n";
		Pause();
	}
}

void PrintUpdateClient(vector <stClient> &VClient)
{
	cout << "===============================================\n";
	cout << "\t  Update Account  " << endl;
	cout << "===============================================\n";

	string UpdateAccount = ReadChoiceClient("Please Enter Account ? ");
	UpdateClientByAccountNumber(VClient, UpdateAccount);
}

void PrintDeleteClient(vector <stClient> &VClient)
{
	cout << "===============================================\n";
	cout << "\t  Deleted Account  " << endl;
	cout << "===============================================\n";

	string DeleteAccount = ReadChoiceClient("Please Enter Account ? ");
	DeleteClientByAccountNumber(VClient, DeleteAccount);
}

void AddMore()
{
	stClient Client = ReadClient();
	SaveClienLineToFile(ConvertRecordToLine(Client));
}

void PrintNewClient()
{
	cout << "===============================================\n";
	cout << "\t  Add New Account  " << endl;
	cout << "===============================================\n";

	char Add = 'Y';
	do
	{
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

void PrintTransaction()
{
	cout << "===============================================\n";
	cout << setw(30) << "Transaction Menue Screen " << endl;
	cout << "===============================================\n";
	cout << "[1] Deposit.      \n";
	cout << "[2] Withdraw.     \n";
	cout << "[3] Total Balance.\n";
	cout << "[4] Main Menue.   \n";
	cout << "===============================================\n";
}

void PrintCustomerList()
{
	cout << "===============================================\n";
	cout << setw(30) << "Main Menue Screen " << endl;
	cout << "===============================================\n";
	cout << "[1] Show Client List.  \n";
	cout << "[2] Add New Client.    \n";
	cout << "[3] Delete Client.     \n";
	cout << "[4] Update Client Info.\n";
	cout << "[5] Find Client.       \n";
	cout << "[6] Transaction.       \n";
	cout << "[7] Exit.              \n";
	cout << "===============================================\n";
}

void Bank2(vector <stClient>& VClient)
{
	while (true)
	{
		ResetScreen();
		PrintTransaction();
		enTransactionsMenue TransactionMenue = ReadTransMenueClient("Choose what do you want to do ? [1 to 4] ? ");

		switch (TransactionMenue)
		{
		case enTransactionsMenue::Deposit:
		{
			ResetScreen();
			PrintDeposit(VClient);
			Pause();
		}
		break;
		case enTransactionsMenue::Withdraw:
		{
			ResetScreen();
			PrintWithdraw(VClient);
			Pause();
		}
		break;
		case enTransactionsMenue::TotalBalance:
		{
			ResetScreen();
			PrintTotalBalance(VClient);
			Pause();
		}
		break;
		case enTransactionsMenue::MainMenue:
		{
			ResetScreen();
			return;
		}
		default:
			"\n\nChoose what do you want to do ? [1 to 4] ! \n";
		}
	}
}

void Bank()
{

	while (true)
	{
		ResetScreen();
		vector <stClient> VClient = LoadCustomersFromFile();
		PrintCustomerList();
		enMenueOption Menue = ReadMenueClient("Choose what do you want to do ? [1 to 7] ? ");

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
			PrintNewClient();
			Pause();
		}
		break;
		case enMenueOption::Delete:
		{
			ResetScreen();
			PrintDeleteClient(VClient);
			Pause();
		}
		break;
		case enMenueOption::Update:
		{
			ResetScreen();
			PrintUpdateClient(VClient);
			Pause();
		}
		break;
		case enMenueOption::Find:
		{
			ResetScreen();
			PrintFindClient(VClient);
		}
		break;
		case enMenueOption::Transactions:
		{
			Bank2(VClient);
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
			return;
		}
	}
}

int main()
{
	Bank();
	system("pause > 0");
}
