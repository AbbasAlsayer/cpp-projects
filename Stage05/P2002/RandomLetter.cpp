# include <iostream>
# include <cstdlib>
# include <string>
using namespace std;

int ReadRandomNumber(int From, int To)
{
    int RandomNum;

    RandomNum = rand() % (To - From + 1 ) + From;
    
    return RandomNum;
}

enum enCharType {SmallLetter = 1, CapitalLetter = 2, SpecialCharcter = 3, Digit = 4};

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
int main()
{
    srand((unsigned)time(NULL));

    cout << GetRandomCharcter(enCharType::SmallLetter) << endl;
    cout << GetRandomCharcter(enCharType::CapitalLetter) << endl;
    cout << GetRandomCharcter(enCharType::SpecialCharcter) << endl;
    cout << GetRandomCharcter(enCharType::Digit) << endl;

    return 0;
}
