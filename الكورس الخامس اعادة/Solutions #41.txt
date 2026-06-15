#include <iostream>
using namespace std;

enum enPalinromNumber { Palindrom = 1, NotPalindrom = 2 };

void FillArray(int ArraySource[10], int& ArraySourceLength)
{
    ArraySourceLength = 6;
    ArraySource[0] = 10;
    ArraySource[1] = 20;
    ArraySource[2] = 30;
    ArraySource[3] = 30;
    ArraySource[4] = 20;
    ArraySource[5] = 10;
}

enPalinromNumber IsPalindromNumber(int ArraySource[10], int Length)
{
    for (int i = 0; i < Length / 2; i++)
    {
        if (ArraySource[i] != ArraySource[Length - 1 - i])
        {
            return enPalinromNumber::NotPalindrom;
        }
    }
    return enPalinromNumber::Palindrom;
}

void PrintArray(int ArraySource[10], int ArraySourceLength)
{
    for (int i = 0; i < ArraySourceLength; i++)
    {
        cout << ArraySource[i] << " ";
    }
    cout << endl;
}

int main()
{
    int ArraySource[10], ArraySourceLength = 0;

    FillArray(ArraySource, ArraySourceLength);

    cout << "\nArray Source is : ";
    PrintArray(ArraySource, ArraySourceLength);

    if (IsPalindromNumber(ArraySource, ArraySourceLength) == enPalinromNumber::Palindrom)
    {
        cout << "\nYes Array is Palindrom ! " << endl;
    }
    else
    {
        cout << "\nNo Array is Not Palindrom ! " << endl;
    }

    system("pause > 0");
    return 0;
}
