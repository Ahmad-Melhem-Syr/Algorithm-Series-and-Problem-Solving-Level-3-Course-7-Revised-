#include <iostream>
using namespace std;

int MyFloor(float Number)
{

	if (Number > 0)
	{
		return int (Number);
	}
	else
		return int (Number) - 1;
}
float ReadNumber()
{
	float Number;

	cout << " Please Enter Number ? " << endl;
	cin >> Number;
	return Number;
}
int main()
{

	float Number = ReadNumber();
	cout << "\n My Floor Result : " << MyFloor(Number) << endl;
	cout << "\n C++ Floor Result : " << floor(Number) << endl;
	system("pause > 0");
	return 0;
}