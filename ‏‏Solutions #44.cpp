#include <iostream>
#include <string>
#include <vector>
#include <cctype>
using namespace std;

string ispunctString(string String)
{
	string String2 = "";

	for (short i = 0; i < String.length(); i++)
	{
		if (!ispunct(String[i]))
		{
			String2 += String[i];
		}
	
	}
	return String2;
}
string isPunctString(string String)
{

	for (short i = 0; i < String.length(); i++)
	{
		if (ispunct(String[i]))
		{
			String = String.erase(i,1);
			--i;
		}
	}
	return String;
}

int main()
{
	string String = "Welcome to jordan , jordan is a nice country ; it,s amazing .";

	cout << "Orginal String : " << String << endl;

	cout << "\nPauncuations Removed : " << isPunctString(String) << endl;

	cout << "\nPauncuations Removed[2] : " << ispunctString(String) << endl;

	system("pause > 0");
}