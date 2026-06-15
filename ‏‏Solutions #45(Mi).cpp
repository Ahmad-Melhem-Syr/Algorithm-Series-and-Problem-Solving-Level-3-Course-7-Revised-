#include <iostream>
#include <string>
#include <vector>
#include <cctype>
using namespace std;

struct stData
{
	string AccountNumber = "";
	string PinCode = "";
	string Name = "";
	string Phone = "";
	float AccountBalance = 0;
};
stData ReadClinentData()
{
	stData Data;
	cout << "Please Enter Client Data : " << endl;
	cout << "\nEnter Account Number ? ", cin >> Data.AccountNumber;
	cout << "\nEnter Pin Code ? ", cin >> Data.PinCode;
	cout << "\nEnter Name ? ",cin.ignore(), getline(cin, Data.Name);
	cout << "\nEnter Phone ? ", cin >> Data.Phone;
	cout << "\nEnter Account Balane ? ", cin >> Data.AccountBalance;
	return Data;
}
vector <string> VectorString(stData Data)
{
	vector <string> VectorString;

	VectorString.push_back(Data.AccountNumber);
	VectorString.push_back(Data.PinCode);
	VectorString.push_back(Data.Name);
	VectorString.push_back(Data.Phone);
	VectorString.push_back(to_string(Data.AccountBalance));
	return VectorString;
}
string JoinString(vector <string> Vstring, string Delim)
{
	string String = "";

	for (string& i : Vstring)
	{
		String += i + Delim;
	}
	return String.substr(0, String.length() - Delim.length());
}
int main()
{
	stData Data = ReadClinentData();
	vector <string> Vstring = VectorString(Data);
	string String = JoinString(Vstring, "#//#");

	cout << "\nClient Record for Saving is : " << String << endl;
	system("pause > 0");
}