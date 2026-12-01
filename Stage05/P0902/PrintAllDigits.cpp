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
int CountDigitFrequencey(short DigitTiCount, int Number)
{
    int Remaider = 0;
    short FreqCount = 0;

    while (Number > 0)
    {
        Remaider = Number % 10;
        Number = Number / 10;

        if(DigitTiCount == Remaider)
        {
            FreqCount++;
        }
        
    }
    return FreqCount;
}
void PrintAllDigitsFrequencey(int Number)
{
    cout << endl;

    for(int i = 0; i < 10; i++)
    {
        short DigitFrequencey = 0;
        DigitFrequencey = CountDigitFrequencey( i , Number);

        if (DigitFrequencey > 0)
        {
            cout << "Digit " << i << " Frequencey is "
            << DigitFrequencey << " Time(s).\n";
        }

    }

}
int main()
{
    int Number = ReadPositiveNumber("Please enter a poistive number?");

    PrintAllDigitsFrequencey(Number);

    return 0;
}