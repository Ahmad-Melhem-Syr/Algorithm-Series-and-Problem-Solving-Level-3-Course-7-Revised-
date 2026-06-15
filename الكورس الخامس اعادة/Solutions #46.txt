#include <iostream>
using namespace std;

short ReadNumber(string Message)
{
	short Number = 0;

	cout << Message, cin >> Number;
	return Number;
 }
short ABS(short Number)
{
	if (Number < 0)
		return -(Number);
	else
		return Number;
}
int main()
{
	short Number = ReadNumber("Please Enter Number ? ");

	cout << "\nMy abs Results is : " << ABS(Number) << endl;
	cout << "\nC++ abs Results is : " <<  abs(Number) << endl;

	system("pause > 0");
}