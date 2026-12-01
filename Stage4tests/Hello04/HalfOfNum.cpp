#include <iostream>
#include <string>
using namespace std;


int ReadNumber()
{
    int Number;

    cout << "Please enter a number? \n";
    cin >> Number;
    return Number;
}

float HalfOfNumber(int Number)
{
    //another way to do this
    /*float HalfNum = (float)Number / 2;
    return HalfNum;*/ 
    return (float)Number / 2;
}
void PrintResults(int Number)
{
    cout << "The Half Of The Number Is : " << HalfOfNumber(Number) << endl;
}
int main()
{
    PrintResults(ReadNumber());
    return 0;
}