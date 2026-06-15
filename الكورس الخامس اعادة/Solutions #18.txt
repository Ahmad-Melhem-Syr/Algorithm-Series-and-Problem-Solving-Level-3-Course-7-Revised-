#include <iostream>
using namespace std;

string ReadText()
{
	string Text;

	cout << "Please Enter Text ? ", cin >> Text;
	return Text;
}
string EncryptionText(string Text, short EnctyptionKey)
{
	for (short i = 0; i < Text.length(); i++)
	{
		Text[i] = char((int)Text[i] + EnctyptionKey);
	}
	return Text;
}
string DecryptionText(string Text, short EncryptionKey)
{
	for (short i = 0; i < Text.length(); i++)
	{
		Text[i] = char((int)Text[i] - EncryptionKey);
	}
	return Text;
}
int main()
{
	short EncryptionKey = 2;
	string Text = ReadText();
	string Encryption = EncryptionText(Text,EncryptionKey);
	string Dencryption = DecryptionText(Encryption,EncryptionKey);

	cout << Text << endl;
	cout << Encryption << endl;
	cout << Dencryption << endl;
	system("pause > 0");
}
