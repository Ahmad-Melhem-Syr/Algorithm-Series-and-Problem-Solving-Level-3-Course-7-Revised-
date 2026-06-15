#include <iostream>
#include <vector>
using namespace std;
vector <string> SplitString(string S1, string Delim)
{
	vector <string> Vstring;
	string Word = "";
	short Pos = 0;

	while ((Pos = S1.find(Delim)) != std::string::npos)
	{
		Word = S1.substr(0, Pos);

		if (Word != " ")
		{
			Vstring.push_back(Word);
		}
		S1.erase(0, Pos + Delim.length());
	}
	if (S1 != " ")
	{
		Vstring.push_back(S1);
	}
	return Vstring;
}
int main()
{
	string S1 = "Welcome to jourdan , jourdan is a naice country";
	string S0[2] = { "jourdan","USA" };
	string S2 = "";
	vector <string> Vstring = SplitString(S1, " ");

	for (string& i : Vstring)
	{
		if (i == S0[0])
		{
			S2 += S0[1];
		}
		else
		{
			S2 += i + " ";
		}
	}
	S2.substr(0, S2.length() - 1);

	cout << S2 << endl;
									
}