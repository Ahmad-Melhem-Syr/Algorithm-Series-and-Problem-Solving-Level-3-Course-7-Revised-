#include <iostream>
using namespace std;

void PrintAtoZ()
{
	cout << endl;

	string Word = "";

	for (short i = 65 ; i <= 90; i++)
	{
		for (short j = 65 ; j <= 90 ; j++)
		{
			for (short q = 65; q <= 90; q++)
			{
				Word += char(i);
				Word += char(j);
				Word += char(q);

				cout << Word << endl;

				Word = "";
			}
		}
	}
}
int main()
{
	PrintAtoZ();
 	system("pause >0");
}