#include <iostream>
#include <string>
#include <vector>
using namespace std;

string JoinArrString(string Message[3], short Length = 3 , string Sparetor = " ")
{
	string joinstring = "";

	for (short i = Length - 1; i >= 0 ; i--)
	{
		joinstring += Message[i] + Sparetor;
	}
	return joinstring.substr(0,joinstring.length() - Sparetor.length());
}
int main()
{
	string Message[3] = {"Ahmad" , "Mohammed" , "Ali"};
	
	cout << "\nArray After Join : " << JoinString(Message) << endl;

	system("pause > 0");

}