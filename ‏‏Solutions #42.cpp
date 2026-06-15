#include <iostream>
#include <vector>
using namespace std;  

string ReplaceString(string S1 , string ReplaceToString , string Replace)
{
	short Pos = S1.find(ReplaceToString);

	while (Pos != std::string::npos)
	{
		S1 = S1.replace(Pos, ReplaceToString.length(), Replace);
		Pos = S1.find(ReplaceToString);
	}
	return S1;
}
int main()
{
	string S1 = "Welcome to jourdan , jourdan is a naice country";
	string S0[2] = { "jourdan","USA" };
	string S2 = ReplaceString(S1, S0[0], S0[1]);

	cout << "\nOrigial After String : " << S2 << endl;
	system("pause >0");								
}