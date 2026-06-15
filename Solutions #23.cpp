#include <iostream>
#include <string>
#include <cctype>
using namespace std;

string ReadString(string Message)
{
	string String = " ";
	cout << Message, getline(cin, String);
	return String;
}
void PrintCabitallString(string String)
{
	for (short i = 0; i < String.length(); i++)
	{
		if (String[i] != ' ' && isupper(String[i]))
		{
			cout << "\nString Cabitall Letter is : " <<  String[i] << "  ";
		}
	}
}
int main()
{
	PrintCabitallString(ReadString("Please Enter String ? "));

	system("pause > 0");
}