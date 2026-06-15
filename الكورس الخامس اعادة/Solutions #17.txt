#include <iostream>
using namespace std;
string ReadPassword()
{
	string Password;
	cout << "Please Enter Write a Program To Guess a 3_Letter Password (All Capital) ? " << endl << endl;
	cin >> Password;
	return Password;
}
bool PrintPassword(string Password)
{
	cout << endl;

	string Word = "";
	short Counter = 0;

	for (short i = 65 ; i <= 90; i++)
	{
		for (short j = 65 ; j <= 90 ; j++)
		{
			for (short q = 65; q <= 90; q++)
			{
				Word += char(i);
				Word += char(j);
				Word += char(q);

				Counter++;
				cout << "Trail [" << Counter << "] : " << Word << endl;

				if (Password == Word)
				{
					cout << "\nPassword is : " << Password << endl;
					cout << "Found After " << Counter << " Traial(s) " << endl;
				     return true;
				}
				Word = "";
			}
		}
	}
	return false;
}
int main()
{
	PrintPassword(ReadPassword());
 	system("pause >0");
}