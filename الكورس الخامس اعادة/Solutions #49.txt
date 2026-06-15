#include <iostream>
#include <cmath>
using namespace std;

float GetFractionPart(float Number)
{
	return Number - int(Number);
}
int MyCeil(float Number)
{
	if (abs(GetFractionPart(Number) > 0))
	{
		if (Number > 0)
			return int(Number) + 1;
		else
			return int(Number);
	}
	else
		return Number;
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
	float Number;

	Number = ReadNumber();
	cout << " \n My Ceil Result : " << MyCeil(Number) << endl;
	cout << " \n C++ Ceil Result : " << ceil(Number) << endl;
	return 0;
}
