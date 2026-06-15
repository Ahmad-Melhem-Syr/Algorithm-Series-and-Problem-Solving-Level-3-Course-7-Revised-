#include <iostream>
#include <cmath>
using namespace std;

int MySqrt(float Number)
{
	return pow(Number, 0.5);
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
	cout << "\n My Sqrt Result : " << MySqrt(Number) << endl;
	cout << "\n C++ Sqrt Result : " << sqrt(Number) << endl;

	return 0;
}
