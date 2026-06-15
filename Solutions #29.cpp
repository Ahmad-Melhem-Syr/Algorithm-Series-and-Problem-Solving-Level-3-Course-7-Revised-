#include <iostream>
#include <string>
#include <cctype>
using namespace std;

string ReadString(string Message)
{
	string String = "";
	cout << Message, getline(cin,String);
	return String;
}
short CountString(string String)
{
	short Counter = 0;

	for (short i = 0; i < String.length(); i++)
	{
			Counter++;
	}
	return Counter;
}
short CountUpperString(string String)
{
	short Counter = 0;

	for (short i = 0; i < String.length(); i++)
	{
		if (isupper(String[i]))
		{
			Counter++;
		}
	}
	return Counter;
}
short CountLowerString(string String)
{
	short Counter = 0;

	for (short i = 0; i < String.length(); i++)
	{
		if (islower(String[i]))
		{
			Counter++;
		}
	}
	return Counter;
}
int main()
{
	string String = ReadString("Please Enter Your String ? ");

	cout << "\nString Length = " << CountString(String) << endl;
	cout << "\nCabitall Latters Count = " << CountUpperString(String) << endl;
	cout << "\nSmall Letter Count = " << CountLowerString(String) << endl;

	system("pause > 0");
}