#include <iostream>
#include <string>
using namespace std;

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
/*short ReadDigit(const string &Message)
{
    short Digit;
    do
    {
        cout << Message << endl;
        cin >> Digit;

    } while (Digit < 0 );

    return Digit;
}*/

int CountDigitFrequnecy(short DigitToCount, int Number)
{
    int Remainder = 0 , FreqCount = 0;

    while (Number > 0)
    {
        Remainder = Number % 10;
        Number = Number / 10;

        if (DigitToCount == Remainder)
        {
            FreqCount++;
        }
    }
    return FreqCount;
}
int main()
{
    int Number = ReadDigit("PLEASE ENTER THE MAIN NUMBER?");
    short DigitToCount = ReadDigit("PLEASE ENTER ONE DIGIT TO COUNT IT?");
    
    cout << "\nDigit " << DigitToCount << " Frequnecy " 
    << CountDigitFrequnecy(DigitToCount, Number) << " Time(s).\n";
    
    return 0;
}