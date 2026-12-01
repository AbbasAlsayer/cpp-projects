#include <iostream>
#include <cstdlib>

using namespace std;

enum enCharType {SmallLetter = 1, CapitalLetter = 2, SpecialCharcter = 3, Digit = 4};

int ReadRandomNumber(int From, int To)
{
    int RandomNum;

    RandomNum = rand() % (To - From + 1 ) + From;
    
    return RandomNum;
}

char GetRandomCharcter(enCharType CharType)
{
    switch (CharType)
    {
    case enCharType::SmallLetter:
    {

        return char(ReadRandomNumber(97, 122));
        break;
    }
    case enCharType::CapitalLetter:
    {
        return char(ReadRandomNumber(65, 90));
        break;
    }
    case enCharType::SpecialCharcter:
    {
        return char(ReadRandomNumber(33, 47));
        break;
    }
    case enCharType::Digit:
    {
        return char(ReadRandomNumber(48, 57));
        break;
    }
    default:
        return '\0';
    }
}

int ReadPositiveNumber(string Message)
{
    int Number = 0;
    do 
    {
        cout << Message << endl;
        cin >> Number;

    } while (Number <= 0);

    return Number;
}

string GenerateWord(enCharType CharType, short Lenght)
{
    string Word;

    for (int i = 1; i <= Lenght; i++)
    {
        Word = Word + GetRandomCharcter(CharType);
    }
    return Word;
}

string GenerateKey()
{
    string Key = "";

    Key = GenerateWord(enCharType::CapitalLetter, 4) + "-";
    Key = Key + GenerateWord(enCharType::CapitalLetter, 4) + "-";
    Key = Key + GenerateWord(enCharType::CapitalLetter, 4) + "-";
    Key = Key + GenerateWord(enCharType::CapitalLetter, 4);

    return Key;
}

void GenerateKeys(short NumbersOfKeys)
{
    for (int i = 1; i <= NumbersOfKeys; i++)
    {
        cout << "Key [" << i << "] : ";
        cout << GenerateKey() << endl;
    }
}

int main()
{
    srand((unsigned)time(NULL));

    GenerateKeys(ReadPositiveNumber("Please enter Number of keys? \n "));

    return 0;
}
