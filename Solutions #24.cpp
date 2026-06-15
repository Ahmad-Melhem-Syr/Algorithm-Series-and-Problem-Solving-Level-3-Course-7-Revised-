#include <iostream>
#include <string>
#include <cctype>
using namespace std;

string ReadString(string Message)
{
	string S1 = " ";
	cout << Message, getline(cin, S1);
	return S1;
}
string UpperFirstLetterOfEachWord(string S1)
{
	bool isFirstLetter = true;

	for (short i = 0; i < S1.length(); i++)
	{
		if (S1[i] != ' ' && isFirstLetter)
		{
			S1[i] = toupper(S1[i]);
		}
		isFirstLetter = (S1[i] == ' ' ? true : false);
	}
	return S1;
}
int main()
{
	cout << "\nString After Conversion : " <<  UpperFirstLetterOfEachWord(ReadString("Please Enter String ? "));

	system("pause > 0");
}