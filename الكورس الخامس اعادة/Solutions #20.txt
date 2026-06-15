#include <iostream>
#include <cstdlib>
using namespace std;

enum enChar { Capital = 1  , Small = 2 , Character = 3 , Digit = 4 };

int RandomNumber(int From , int To)
{
	int Rand = rand() % (To - From + 1) + From;
	return Rand;
}
char CheckChar(enChar Char)
{
	switch (Char)
	{
	case enChar::Capital:
		return char(RandomNumber(65, 90));
	case enChar::Small:
		return char(RandomNumber(97, 122));
	case enChar::Character:
		return char(RandomNumber(33,47));
	case enChar::Digit:
			return char(RandomNumber(48, 57));
	default:
		return ' ';
	}
}
int main()
{
	srand((unsigned)time(NULL));

	cout << CheckChar(enChar::Capital) << endl;
	cout << CheckChar(enChar::Small) << endl;
	cout << CheckChar(enChar::Character) << endl;
	cout << CheckChar(enChar::Digit) << endl;

	system("pause > 0");
}




