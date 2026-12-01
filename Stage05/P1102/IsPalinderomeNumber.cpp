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
int ReversDigit(int Number)
{
    int Remainder = 0, Number2 = 0;

    while (Number > 0)
    {
        Remainder = Number % 10;
        Number = Number / 10;
        Number2 = Number2 * 10 + Remainder;
    }
    return Number2;
}
bool IsPalinderomeNumber(int Number)
{
    return Number == ReversDigit(Number);
}
void PrintPalinderomeNumber(int Number)
{
    if (IsPalinderomeNumber(Number))
        cout << "The Number " << Number << " Is Palinderome Number " << endl;
    else
        cout << "The Number " << Number << " Is Not Palinderome Number " << endl;
}
int main()
{
    PrintPalinderomeNumber(ReadPositiveNumber("Please enter positive Number?"));

    return 0;
}