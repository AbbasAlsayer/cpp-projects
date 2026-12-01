#include <iostream>
#include <string>
#include <cmath>
using namespace std;

enum enEvenOrOdd{Odd = 1, Even = 2};
int ReadPositiveNumber()
{
    int Number;
    do{
    cout << "Please enter a number?\n";
    cin >> Number;
    }while(Number < 1);
    return Number;
}
enEvenOrOdd CheckOddOrEven(int Number)
{
    if(Number % 2 != 0)
        return enEvenOrOdd::Odd;
    else
        return enEvenOrOdd::Even;
}
int SumOddNumFron1ToN_UsingWhile(int N)
{
    int Counter = 0;
    int Sum = 0;

    cout << "We used While Loop here" << endl;

    while(Counter < N)
    {
        Counter++;
        if(CheckOddOrEven(Counter) == enEvenOrOdd::Odd)
        {
            Sum += Counter;
        }
    }
    return Sum;
}
int SumOddNumFron1ToN_UsingDoWhile(int N)
{
    cout << "We used Do While Loop here" << endl;
    if (N < 1)
        return 0;

    int Counter = 0;
    int Sum = 0;
    do
    {
        Counter++;
        if(CheckOddOrEven(Counter) == enEvenOrOdd::Odd)
        {
            Sum += Counter;
        }
    }while(Counter < N);

    return Sum;
}
int SumOddNumFrom1ToN_UsingFor(int N)
{
    int Sum = 0;

    cout << "WE Used For Loop Here !\n";

    for(int Counter = 1; Counter <= N; Counter++)
    {
        if(CheckOddOrEven(Counter) == enEvenOrOdd::Odd )
        {
            Sum += Counter;
        }
    }
    return Sum;
}

int main()
{
    int Z = ReadPositiveNumber();
    cout << SumOddNumFrom1ToN_UsingFor(Z) << endl;
    cout << SumOddNumFron1ToN_UsingWhile(Z) << endl;
    cout << SumOddNumFron1ToN_UsingDoWhile(Z) << endl;

    return 0;
}