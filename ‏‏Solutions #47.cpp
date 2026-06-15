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
stData ReadData()
{
	stData Data;
	cout << "Please Enter Client Data : \n\n";
	cout << "Enter Account Number     ? ", cin >> Data.AccountNumber;
	cout << "Enter Pin Code           ? ", cin >> Data.PinCode;
	cout << "Enter Name               ? ", cin.ignore(), getline(cin, Data.Name);
	cout << "Enter Phone              ? ", cin >> Data.Phone;
	cout << "Enter Account Balance    ? ", cin >> Data.AccountBalanc;
	return Data;
}
string Strings(stData Data, string Delim = "#//#")
{
	string String = "";
	String += Data.AccountNumber    + Delim;
	String += Data.PinCode          + Delim;
	String += Data.Name             + Delim;
	String += Data.Phone            + Delim;
	String += to_string(Data.AccountBalanc);
	return String;
}
void SavetoFile(string FileName, string String)
{
	fstream MyFile;
	MyFile.open(FileName, ios::out | ios::app);
	if (MyFile.is_open())
	{
		MyFile << String << endl;
		MyFile.close();
	}
}
void AddMore()
{
	stData Data = ReadData();
	SavetoFile("stDatafile.txt", Strings(Data));
}
void StartMyFile()
{
	char Add = 'Y';
	do
	{

		system("cls");
		cout << "Adding new client : \n\n";
		AddMore();
		cout << "Client added successFully , do you want to add more clients ? ", cin >> Add;

	} while (toupper(Add) == 'Y');
}
int main()
{
	StartMyFile();
	system("pause > 0");
}