#include <iostream>
using namespace std;

float GetFractionPart(float Number)
{
	return Number - int(Number);
}
int MyRound(float Number)
{
	int intPart;
	intPart = int(Number);

	float FractionPart = GetFractionPart(Number);

	if (abs(FractionPart) >= 0.5)
	{
		if (Number > 0)
			return intPart+1;
		else
			return intPart-1;
	}
	else
		return intPart;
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
	cout << "\n My Round Result : " << MyRound(Number) << endl;
	cout << "\n C++ round Result : " << round(Number) << endl;
	system("pause");
	return 0;
}