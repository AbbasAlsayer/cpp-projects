#include <iostream>
#include <string>
using namespace std;

enum enEvenOrOdd {Even = 1, Odd = 2};

int  ReadPositiveNumber()
{
    int Number;
    do
    {
        cout << "Please enter a number?\n";
        cin >> Number;

    } while (Number < 1);

    return Number;
}
int CheckEvenNumber(int Number)
{
    if (Number % 2 == 0)
        return enEvenOrOdd::Even;
    else
        return enEvenOrOdd::Odd;
}
int SumEvenNumbersFrom1ToN(int N)
{
    int Sum = 0;
    cout << "We Uesd For Loop Here" << endl;

    for (int Counter = 1; Counter <= N; Counter++)
    {
        if (CheckEvenNumber(Counter) == enEvenOrOdd::Even)
        {
            Sum += Counter;
        }
    }
    return Sum;
}
int SumEvenNumbersFrom1ToNUsingWhile(int N)
{
    int Sum = 0;
    int Counter = 0;

    while (Counter < N)
    {
        Counter++;
        if (CheckEvenNumber(Counter) == enEvenOrOdd::Even)
        {
            Sum += Counter;
        }
    }
    return Sum;
}
int SumEvenNumbersFrom1ToNUsingDoWhile(int N)
{
    if (N < 1)
        return 0;
    int Counter = 0;
    int Sum = 0;
    do
    {
        Counter++;
        if (CheckEvenNumber(Counter) == enEvenOrOdd::Even)
        {
            Sum += Counter;
        }

    } while (Counter < N);

    return Sum;
}

int main()
{
    int N = ReadPositiveNumber();
    cout << SumEvenNumbersFrom1ToN(N) << endl;
    cout << "We Used While Loop Here : " << SumEvenNumbersFrom1ToNUsingWhile(N) << endl;
    cout << "We Used Do While Loop Here : " << SumEvenNumbersFrom1ToNUsingDoWhile(N) << endl;

    return 0;
}