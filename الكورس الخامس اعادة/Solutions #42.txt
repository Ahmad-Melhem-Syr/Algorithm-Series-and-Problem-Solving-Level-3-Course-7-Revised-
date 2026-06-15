#include <iostream>
using namespace std;

enum enOddNumber { Odd = 1, Even = 2 };

short ReadNumber(string Message)
{
    short Length = 0;
    
    do
    {
        cout << Message, cin >> Length;
    } while (Length < 0);
    return Length;
}
short RandomNumber(short From, short To)
{
    short Rand = rand() % (To - From + 1) + From;
    return Rand;
}
void FillArray(short ArraySource[100], short ArraySourceLength)
{
    for (short i = 0; i < ArraySourceLength; i++)
    {
        ArraySource[i] = RandomNumber(1, 100);
    }
}
enOddNumber IsOddNumber(short Number)
{
       if (Number % 2 != 0)
        {
            return enOddNumber::Odd;
        }
    return enOddNumber::Even;
}
short CheckOdd(short ArraySource[100], short LengthSource)
{
    short Counter = 0;

    for (short i = 0; i < LengthSource; i++)
    {
        if (IsOddNumber(ArraySource[i]) == enOddNumber::Odd)
        {
            Counter++;
        }
    }
    return Counter;
}
void PrintArray(short ArraySource[100], short ArraySourceLength)
{
    for (int i = 0; i < ArraySourceLength; i++)
    {
        cout << ArraySource[i] << " ";
    }
    cout << endl;
}

int main()
{
    srand((unsigned)time(NULL));

    short ArraySource[100], ArraySourceLength = 0;

    ArraySourceLength = ReadNumber("Please Enter Length ? ");

    FillArray(ArraySource, ArraySourceLength);

    cout << "\nArray Source is : ";
    PrintArray(ArraySource, ArraySourceLength);

    cout << "\nOdd Numbers Count is : " << CheckOdd(ArraySource, ArraySourceLength) << endl;
  

    system("pause > 0");
    return 0;
}
