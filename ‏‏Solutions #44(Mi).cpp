#include <iostream>
#include <string>
#include <vector>
#include <cctype>
using namespace std;

string isPunctString(string String)
{
	for (short i = 0; i < String.length(); i++)
	{
		if (ispunct(String[i]))
		{
			String.erase(i, 1);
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

	system("pause > 0");
}