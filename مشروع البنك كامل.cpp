#include <iostream>
#include <string>
#include <vector>
#include <fstream>
#include <iomanip>
#include <cctype>
using namespace std;
void  ShowMainMenu();
void ShowTransactionMenu();


enum enMainMenue { List = 1, Add = 2, Delete = 3, Update = 4, Find = 5, Transaction = 6, Exit = 7 };
enum enTransactionMenue { Deposit = 1, Withdraw = 2, TotalBalance = 3, MainMenue = 4 };

struct stClient
{
	string AccountNumber = "";
	string PinCode = "";
	string Name = "";
	string Phone = "";
	float AccountBalance = 0;
	bool MarkForDeleted = false;
};

void PauseAndBackToMenu()
{
	cout << "\n\nPress any key to go back to Main Menue ... ";
	system("pause > 0");
	ShowMainMenu();
}
vector <string> SplitString(string Line, string Delimit = "#//#")
{
	vector <string> Vstring;
	string Word = "";
	size_t pos = 0;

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
string ConvertClientRecordToLine(stClient Client, string Delimit = "#//#")
{
	string Line = "";
	Line += Client.AccountNumber + Delimit;
	Line += Client.PinCode + Delimit;
	Line += Client.Name + Delimit;
	Line += Client.Phone + Delimit;
	Line += to_string(Client.AccountBalance);
	return Line;

}
vector <stClient> LoadClientFromFile(string FileName = "MyClient.txt")
{
	vector <stClient> VClient;
	fstream  MyClient;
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
void SaveClientsToFile(vector <stClient>& VClient, string FileName = "MyClient.txt")
{
	fstream MyClient;
	MyClient.open(FileName, ios::out);

	if (MyClient.is_open())
	{
		for (stClient& C : VClient)
		{
			if (C.MarkForDeleted == false)
			{
				MyClient << ConvertClientRecordToLine(C) << endl;
			}
		}
		MyClient.close();
	}
}
void SaveClienLineToFile(string Line, string FileName = "MyClient.txt")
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

bool ClientExistsByAccountNumber(string AccountNumber, string FileName = "MyClient.txt")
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
bool FindClientByAccountNumber(vector <stClient>& VClient, stClient& Client, string AccountNumber)
{
	for (stClient& C : VClient)
	{
		if (C.AccountNumber == AccountNumber)
		{
			Client = C;
			return true;
		}
	}
	return false;
}
bool MarkForDelete(vector <stClient>& VClient, string AccountNumner)
{
	for (stClient& C : VClient)
	{
		if (C.AccountNumber == AccountNumner)
		{
			C.MarkForDeleted = true;
			return true;
		}
	}
	return false;
}
void PrintClientCard(stClient Client)
{
	cout << "___________________________________________________" << endl << endl;
	cout << "Account Number  : " << Client.AccountNumber << endl;
	cout << "Pin Code        : " << Client.PinCode << endl;
	cout << "Name            : " << Client.Name << endl;
	cout << "Phone           : " << Client.Phone << endl;
	cout << "Account Balance : " << Client.AccountBalance << endl;
	cout << "___________________________________________________" << endl << endl;
}
stClient ReadNewClientFromUser(string AccountNumber)
{
	stClient Client;
	Client.AccountNumber = AccountNumber;
	while (ClientExistsByAccountNumber(AccountNumber))
	{
		cout << "\nClient with [" << Client.AccountNumber << "] already exists, Enter another Account Number? ";
		getline(cin >> ws, Client.AccountNumber);
	}
	cout << "Enter Pin Code        : ", cin >> Client.PinCode;
	cout << "Enter Name            : ", cin >> Client.Name;
	cout << "Enter Phone           : ", cin >> Client.Phone;
	cout << "Enter Account Balance : ", cin >> Client.AccountBalance;
	return Client;
}
stClient ReadUpdateClientFromUser(string AccountNumber)
{
	stClient Client;
	Client.AccountNumber = AccountNumber;
	cout << "\n Enter Pin Code        : ", cin >> Client.PinCode;
	cout << " Enter Name            : ", getline(cin >> ws, Client.Name);
	cout << " Enter Phone           : ", cin >> Client.Phone;
	cout << " Enter Account Balance : ", cin >> Client.AccountBalance;
	return Client;
}

void PrintClientRecordRow(stClient Client)
{
	cout << "| " << setw(15) << Client.AccountNumber;
	cout << "| " << setw(10) << Client.PinCode;
	cout << "| " << setw(20) << Client.Name;
	cout << "| " << setw(10) << Client.Phone;
	cout << "| " << setw(10) << Client.AccountBalance << endl;
}

void PrintClientListHedar(vector <stClient> VClient)
{
	cout << setw(45) << " Client List (" << VClient.size() << ") Client(s) \n\n";
	cout << "_________________________________________________________________________\n\n";
	cout << left << "| " << setw(15) << "Account Number";
	cout << left << "| " << setw(10) << "Pin Code";
	cout << left << "| " << setw(20) << "Client Name";
	cout << left << "| " << setw(10) << "Phone";
	cout << left << "| " << setw(10) << "Balance";
	cout << "\n_________________________________________________________________________\n\n";

	if (VClient.size() == 0)
	{
		cout << "\t\t\t\tNo Clients Available In the System!";
	}
	else
	{
		for (stClient& Client : VClient)
		{
			PrintClientRecordRow(Client);
		}
	}
	cout << "\n_________________________________________________________________________\n\n";
}
void PrintBalanceRow(stClient Client)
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

	float TotalBalance = 0;
	for (stClient& Client : VClient)
	{
		PrintBalanceRow(Client);
		TotalBalance += Client.AccountBalance;
	}
	cout << "\n_________________________________________________________________________\n\n";
	cout << "\t\t\tTotal Balance = " << TotalBalance << endl << endl;
}
string ReadAccountNumberInInput()
{
	string Answer = "";
	cout << "\nPlease Enter Account Number ? ", cin >> Answer;
	return Answer;
}
float ReadAmountInput()
{
	float Answer = 0;
	cout << "Please Enter Deposit ? ", cin >> Answer;
	return Answer;
}
enMainMenue ReadMainMenuOption()
{
	short Answer = 0;

	do
	{
		cout << "Choose what do you want to do ? [1 to 7] ? ", cin >> Answer;
	} while (Answer <= 0 || Answer > 7);
	return (enMainMenue)Answer;
}
enTransactionMenue ReadTransactionMenuOption()
{
	short Answer = 0;

	do
	{
		cout << "Choose what do you want to do ? [1 to 4] ? ", cin >> Answer;
	} while (Answer <= 0 || Answer > 4);
	return (enTransactionMenue)Answer;
}
void AddNewClientToFile(string AccountNumber)
{
	stClient Client = ReadNewClientFromUser(AccountNumber);
	SaveClienLineToFile(ConvertClientRecordToLine(Client));
}
void AddNewClient()
{
	char Answer = 'Y';

	do
	{
		AddNewClientToFile(ReadAccountNumberInInput());
		cout << "\nClient added successFully , do you want to add more clients ? Y/N ? ", cin >> Answer;

	} while (toupper(Answer) == 'Y');
}
bool DeleteClientByAccountNumber(vector<stClient>& VClient, string AccountNumber)
{
	char Answer = 'Y';

	for (stClient& C : VClient)
	{
		if (C.AccountNumber == AccountNumber)
		{
			PrintClientCard(C);

			cout << "\n\nAre you sure you want to delete this client? y/n ? " , cin >> Answer;

			if (toupper(Answer) == 'Y')
			{
				MarkForDelete(VClient, AccountNumber);
				SaveClientsToFile(VClient);
				cout << "\n\n Client Deleted Successfully.";
				return true;
			}
			else
			{
				cout << "\n Client Deletion Cancelled.";
				return false;
			}
		}
	}
	cout << "\nClient with Account Number (" << AccountNumber << ") is Not Found!\n\n";
	return false;
}
bool UpdateClientByAccountNumber(vector <stClient>& VClient, string AccountNumber)
{
	char Answer = 'Y';

	for (stClient& C : VClient)
	{
		if (C.AccountNumber == AccountNumber)
		{
			PrintClientCard(C);

			cout << "\n\n Are you sure you want Updated this client? y/n ? ", cin >> Answer;

			if (toupper(Answer) == 'Y')
			{
				C = ReadUpdateClientFromUser(AccountNumber);
				SaveClientsToFile(VClient);
				cout << "\n\n\nClient Updated Successfully.";
				return true;
			}
			else
			{
				cout << "\n Client Updated Cancelled.";
				return false;
			}
		}
	}
	cout << "\nClient with (" << AccountNumber << ") dose not exist.!\n" << endl;
	return false;
}
bool DepositClientAccount(vector <stClient>& VClient, string AccountNumber)
{
	char Answer = 'Y';
	float Deposit = 0;

	for (stClient& C : VClient)
	{
		if (C.AccountNumber == AccountNumber)
		{
			PrintClientCard(C);

			cout << "Please provide input to confirm the claim ? Y/N ", cin >> Answer;

			if (toupper(Answer) == 'Y')
			{
				cout << "\nPlease Enter Deposit Amout ? ", cin >> Deposit;

				C.AccountBalance += Deposit;
				SaveClientsToFile(VClient);

				cout << "\n\nClient Deposit Successfully.\n\n" << endl;
				return true;
			}
			else
			{
				cout << "\nClient Deposit Cancelled.\n";
				return false;
			}
		}
	}

	cout << "\nClient with Account Number (" << AccountNumber << ") is Not Found!\n\n\n";
	return false;
}
bool WirhdrawFromClientAccont(vector <stClient>& VClient, string AccountNumber)
{
	char Answer = 'Y';
	float Withdraw = 0;

	for (stClient& C : VClient)
	{
		if (C.AccountNumber == AccountNumber)
		{
			PrintClientCard(C);

			cout << "\nPlease enter the required information to confirm the withdrawal trancaction ? Y/N ", cin >> Answer;

			if (toupper(Answer) == 'Y')
			{
				cout << "\nPlease Enter Withdraw Amout ? ", cin >> Withdraw;

				while (Withdraw > C.AccountBalance)
				{
					cout << "\nAmount exceeds current balance! You can withdraw up to: $" << C.AccountBalance << endl;
					cout << "\nPlease Enter Withdraw Amout ? ", cin >> Withdraw;
				}

				C.AccountBalance -= Withdraw;
				SaveClientsToFile(VClient);

				cout << "\n\nClient Withdraw Successfully.\n\n" << endl;
				return true;
			}
			else
			{
				cout << "\nClient Withdraw Cancelled.\n";
				return false;
			}
		}

	}
	cout << "\nClient with Account Number (" << AccountNumber << ") is Not Found!\n\n\n";
	return false;
}
bool ShowClientByAccountNumber(vector <stClient>& VClient, string AccountNumber)
{
	for (stClient& C : VClient)
	{
		if (C.AccountNumber == AccountNumber)
		{
			PrintClientCard(C);
			return true;
		}
		else
		{
			cout << "\nClient with Account Number (" << AccountNumber << ") is Not Found!\n\n\n";
			return false;
		}
	}
}
void ShowExitClientScrren()
{
	cout << "------------------------------------------------\n";
	cout << "\t  Ends Program :-)  " << endl;
	cout << "------------------------------------------------\n";
}
void ShowAddNewClientScrren()
{
	cout << "------------------------------------------------\n";
	cout << "\t  Add New Account  " << endl;
	cout << "------------------------------------------------\n";
	AddNewClient();
}
void ShowDeleteClientScreen()
{
	cout << "------------------------------------------------\n";
	cout << "\t  Delete Account  " << endl;
	cout << "------------------------------------------------\n";

	char Answer = 'Y';
	vector <stClient> VClient = LoadClientFromFile();
	do
	{
		DeleteClientByAccountNumber(VClient, ReadAccountNumberInInput());
		cout << "\n do you want to delete clients ? Y/N ? ", cin >> Answer;
	} while (toupper(Answer) == 'Y');
}
void ShowUpdateClientScreen()
{
	cout << "------------------------------------------------\n";
	cout << "\t  Update Account  " << endl;
	cout << "------------------------------------------------\n";

	char Answer = 'Y';
	vector <stClient> VClient = LoadClientFromFile();
	do
	{
		UpdateClientByAccountNumber(VClient, ReadAccountNumberInInput());
		cout << "do you want to Update clients ? Y / N ? ", cin >> Answer;

	} while (toupper(Answer) == 'Y');
}
void ShowFindClientScrren()
{
	cout << "------------------------------------------------\n";
	cout << "\t  Find Account  " << endl;
	cout << "------------------------------------------------\n";

	char Answer = 'Y';
	vector <stClient> VClient = LoadClientFromFile();
	do
	{
		ShowClientByAccountNumber(VClient, ReadAccountNumberInInput());
		cout << "\ndo you want to find clients ? Y/N ? ", cin >> Answer;
	} while (toupper(Answer) == 'Y');
}
void ShowDepositScrren()
{
	cout << "------------------------------------------------\n";
	cout << "\t  Deposit Account  " << endl;
	cout << "------------------------------------------------\n";

	char Answer = 'Y';
	vector <stClient> VClient = LoadClientFromFile();

	do
	{
		DepositClientAccount(VClient, ReadAccountNumberInInput());
		cout << "\ndo you want to Deposit clients ? Y / N ? ", cin >> Answer;
	} while (toupper(Answer) == 'Y');
}
void ShowWithdrawScreen()
{
	cout << "------------------------------------------------\n";
	cout << "\t  Withdraw Account  " << endl;
	cout << "------------------------------------------------\n";

	char Answer = 'Y';
	vector <stClient> VClient = LoadClientFromFile();

	do
	{
		WirhdrawFromClientAccont(VClient, ReadAccountNumberInInput());
		cout << "\ndo you want to Withdraw clients ? Y/N ? ", cin >> Answer;
	} while (toupper(Answer) == 'Y');
}
void ShowTotalBalanceScreen()
{
	vector <stClient> VClient = LoadClientFromFile();
	PrintTotalBalance(VClient);
}
void ShowAllClientList()
{
	vector <stClient> VClient = LoadClientFromFile();
	PrintClientListHedar(VClient);
}
void PerformTransactionOption(enTransactionMenue TransactionAnswer)
{
	switch (TransactionAnswer)
	{
	case enTransactionMenue::Deposit:
	{
		system("cls");
		ShowDepositScrren();
		PauseAndBackToMenu();
	}
	break;
	case enTransactionMenue::Withdraw:
	{
		system("cls");
		ShowWithdrawScreen();
		PauseAndBackToMenu();
	}
	break;
	case enTransactionMenue::TotalBalance:
	{
		system("cls");
		ShowTotalBalanceScreen();
		PauseAndBackToMenu();
	}
	break;
	case enTransactionMenue::MainMenue:
	{
		ShowMainMenu();
	}
	break;
	}
}
void ShowTransactionMenu()
{
	system("cls");
	cout << "===============================================\n";
	cout << setw(30) << "\tTransaction Menue Screen " << endl;
	cout << "===============================================\n";
	cout << "        [1] Deposit.      \n";
	cout << "        [2] Withdraw.     \n";
	cout << "        [3] Total Balance.\n";
	cout << "        [4] Main Menue.   \n";
	cout << "===============================================\n";
	PerformTransactionOption(ReadTransactionMenuOption());
}
void PerformMainMenuOption(enMainMenue MainMenuAnswer)
{

	switch (MainMenuAnswer)
	{
	case enMainMenue::List:
	{
		system("cls");
		ShowAllClientList();
		PauseAndBackToMenu();

	}
	break;
	case enMainMenue::Add:
	{
		system("cls");
		ShowAddNewClientScrren();
		PauseAndBackToMenu();
	}
	break;
	case enMainMenue::Delete:
	{
		system("cls");
		ShowDeleteClientScreen();
		PauseAndBackToMenu();
	}
	break;
	case enMainMenue::Update:
	{
		system("cls");
		ShowUpdateClientScreen();
		PauseAndBackToMenu();
	}
	break;
	case enMainMenue::Find:
	{
		system("cls");
		ShowFindClientScrren();
		PauseAndBackToMenu();
	}
	break;
	case enMainMenue::Transaction:
	{
		system("cls");
		ShowTransactionMenu();
		PauseAndBackToMenu();
	}
	break;
	case enMainMenue::Exit:
	{
		system("cls");
		ShowExitClientScrren();
		system("pause > 0");
		exit(0);
	}
	break;
	}
}
void ShowMainMenu()
{
	system("cls");
	cout << "===============================================\n";
	cout << "            Main Menue Screen " << endl;
	cout << "===============================================\n";
	cout << "            [1] Show Client List.  \n";
	cout << "            [2] Add New Client.    \n";
	cout << "            [3] Delete Client.     \n";
	cout << "            [4] Update Client Info.\n";
	cout << "            [5] Find Client.       \n";
	cout << "            [6] Transaction.       \n";
	cout << "            [7] Exit.              \n";
	cout << "===============================================\n";
	PerformMainMenuOption(ReadMainMenuOption());
}
int main()
{
	ShowMainMenu();
	system("pause > 0");
}