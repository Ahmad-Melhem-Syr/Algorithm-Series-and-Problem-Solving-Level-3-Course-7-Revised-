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
	bool FirstLetter = true;

	for (short i = 0; i < String.length(); i++)
	{
		if (String[i] != ' ' && FirstLetter)
		{
			cout << "\nString Cabitall Letter is : " <<  String[i] << "  ";
		}

		FirstLetter = (String[i] == ' ' ? true : false);
	}
}
int main()
{
	PrintCabitallString(ReadString("Please Enter String ? "));

	system("pause > 0");
}