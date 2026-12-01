#include <iostream>
#include <string>
#include <cmath>
using namespace std;

enum enEvenOrOdd{Odd = 1, Even = 2};

int ReadPostiveNumber()
{
    int N;
    do
    {
        cout << "Please enter a number?\n";
        cin >> N;

    } while (N < 1);

    return N;
}
enEvenOrOdd CheckOddOrEven(int N)
{
    if(N % 2 != 0)
        return enEvenOrOdd::Odd;
    else
        return enEvenOrOdd::Even;
}
int PrintNumFron1ToN_UsingWhile(int N)
{
    int Counter = 0;
    int Sum = 0;

    cout << "We used While Loop here" << endl;

    while (Counter < N)
    {
        Counter++;
        if(CheckOddOrEven(Counter) == enEvenOrOdd::Odd)
        {
            Sum += Counter;
        }
    }
    return Sum;
}
int PrintNumFron1ToN_UsingDoWhile(int N)
{
    cout << "We used Do While Loop here" << endl;

    int Counter = 0;
    int Sum = 0;
    do
    {
        Counter++;
        if(CheckOddOrEven(Counter) == enEvenOrOdd::Odd)
        {
            Sum += Counter;
        }

    } while (Counter < N);

    return Sum;
}
int PrintNumFron1ToN_UsingFor(int N)
{
    int Sum = 0;
    cout << "WE Used For Loop Here !\n";

    for (int Counter = 1; Counter <= N; Counter++)
    {
        if (CheckOddOrEven(Counter) == enEvenOrOdd::Odd )
        {
            Sum += Counter;
        }
    }
    return Sum;
}

int main()
{
    int Z = ReadPostiveNumber();
    cout << PrintNumFron1ToN_UsingFor(Z) << endl;
    cout << PrintNumFron1ToN_UsingWhile(Z) << endl;
    cout << PrintNumFron1ToN_UsingDoWhile(Z) << endl;

    return 0;
}
