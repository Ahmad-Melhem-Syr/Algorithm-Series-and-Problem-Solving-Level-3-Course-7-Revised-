#include <iostream>
#include <string>
#include <vector>
using namespace std;

string JoinString(string Message[3], short Length = 3 , string Sparetor = ",")
{
	string joinstring = "";

	for (short i = 0 ; i < Length ; i++)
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