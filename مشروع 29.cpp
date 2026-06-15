#include <iostream>
#include <string>
#include <cctype>
using namespace std;

enum enLength { CapitalLetter = 1 , SmollLetter = 2 , All = 3};

short CountLowerLength(string String)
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

short CountUpperLength(string String)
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

short CountAllLength(string String)
{
	short Counter = 0;

	for (short i = 0; i < String.length(); i++)
	{
		Counter++;
	} 
	return Counter;
}

short CountStringLowerAndUpper(string String , enLength Length)
{

	switch (Length)
	{
	case enLength::All:
		return CountAllLength(String);
	case enLength::CapitalLetter:
		return CountUpperLength(String);
	case enLength::SmollLetter:
		return CountLowerLength(String);
	default:
		cout << "\nPlease Enter 1 to 3 ! " << endl;
	}
}

string enLengthString(enLength Length)
{
	switch (Length)
	{
	case enLength::All:
		return "\nString Length : ";
	case enLength::CapitalLetter:
		return "\nCapitall Letter Count is : ";
	case enLength::SmollLetter:
		return "\nSmoll Letter is : ";
	default:
		return "\nPlease Enter 1 to 3 ! ";
	}
}

enLength ReadLength(string Message)
{
	short Length = 0;

	do
	{
		cout << Message, cin >> Length;
	} while (Length < 0 || Length > 3);
	return (enLength)Length;
}

string ReadString(string Message)
{
	string String = " ";
	cout << Message, getline(cin, String);
	return String;
}

void RestSecreen()
{
	system("cls");
}

void String()
{
	char Play = 'Y';
	do
	{
		RestSecreen();
		string String = ReadString("Please Enter Your String ? ");
		enLength Length = ReadLength("\nPlease Enter Your Length ? [1] Capitall Letter , [2] Smoll Letter , [3] All String ? ");
		cout << enLengthString(Length);
		cout << CountStringLowerAndUpper(String, Length);

		cout << "\n\nDo you want to play again ?  Y/N ? ", cin >> Play;
	} while (Play == 'y' || Play == 'Y');

}
int main()
{
	String();
	system("pause > 0");
}