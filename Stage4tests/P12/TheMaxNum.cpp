#include <iostream>
#include <string>
using namespace std;

void ReadNumbers(int &Num1, int &Num2)
{
    cout << "Please enter number 1? \n";
    cin >> Num1;

    cout << "Please enter number 1? \n";
    cin >> Num2;
}
int MaxOfNumber(int Num1, int Num2)
{
    if(Num1 > Num2)
        return Num1;
    else 
        return Num2;
}
void PrintResulte(int TheMax)
{
    cout << "The Max Number Is : " << TheMax << endl;
}
int main()
{
    int Num1, Num2;
    ReadNumbers(Num1, Num2);
    PrintResulte(MaxOfNumber(Num1, Num2));

    return 0;
}