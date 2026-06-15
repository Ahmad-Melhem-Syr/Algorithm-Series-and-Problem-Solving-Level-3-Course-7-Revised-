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
int main()
{
	string String = Strings(ReadData());
	cout << "\nClient Record for Saving is : " << String << endl;
	system("pause > 0");
}