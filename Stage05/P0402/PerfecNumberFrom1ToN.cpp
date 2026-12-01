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

void PrinPerfecNumberFrom1ToN(int Number)
{
    for(int i = 1; i <= Number; i++)
    {
        if(IsPerfictNumber(i))
        {
            cout << i << endl;
        }
    }
}

int main()
{
    PrinPerfecNumberFrom1ToN(ReadPositiveNumber("Please enter a positive Number?"));

    return 0;
}