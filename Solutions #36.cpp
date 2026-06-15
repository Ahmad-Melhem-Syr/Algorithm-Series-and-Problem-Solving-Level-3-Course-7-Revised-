#include <iostream>
#include <string>
#include <cctype>
using namespace std;

string ReadString(string Message)
{
	string String = "";
	cout << Message, getline(cin, String);
	return String;
}
short CounterString(string String)
{
	string Delim = " ";
	string Word = "";
	short Pos = 0; 
	short Counter = 0;

	while ((Pos = String.find(Delim)) != std::string::npos)
	{
		Word = String.substr(0, Pos);

		if (Word != " ")
		{
			Counter++;
		}
		String.erase(0, Pos + Delim.length());
	}
	if (String != " ")
		Counter++;

	return Counter;
}
int main()
{
	cout << "\nThe Number Of Words in Your String is : " << CounterString(ReadString("Please Enter Your String ? "));
	system("pause > 0");
}