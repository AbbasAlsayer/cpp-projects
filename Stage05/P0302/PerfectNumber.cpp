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
bool IsPerfictNumber(int Number)
{
    if (Number <= 1)
    {
        return false;
    }

    int Sum = 0;
    for (int i = 1; i < Number; i++)
    {
        if (Number % i == 0)
        {
            Sum += i;
        }
    }
    return Number == Sum;
} 
void PrintPrefectNumber(int Number)
{
    if(IsPerfictNumber(Number))
    {
        cout << Number << " Is Perfect Number.\n";
    }
    else 
    {
        cout << Number << " Is Not perfect Number.\n";
    }
}
int main()
{
    PrintPrefectNumber(ReadPositiveNumber("Please enter a positive Number?"));

    return 0;
}