#include <iostream>
#include <string>
using namespace std;

enum enOddNumber {Odd = 1, Even = 2};
int ReadNumber()
{
    int Number;
    
    cout << "Please enter a number ? " << endl;
    cin >> Number;
    return Number;
}
enOddNumber CheckNumberType(int Number)
{
    if(Number % 2 == 0)
        {
            return enOddNumber::Even;
        }
        else 
            return enOddNumber::Odd;
}
void PrintNumber(enOddNumber NumberType)
{ 
    if(NumberType == enOddNumber::Even)
        cout << "The number you entered is : Even\n";
    else 
        cout << "The number you entered is : odd\n";
}
int main()
{
    PrintNumber(CheckNumberType(ReadNumber()));
    return 0;
}

