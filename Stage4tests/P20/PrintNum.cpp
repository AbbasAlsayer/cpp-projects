#include <iostream>
#include <string>
#include <cmath>
using namespace std;

int ReadNumber()
{
    int N;
    cout << "Please enter a number?\n";
    cin >> N;
    return N;
}
void PrintNumberUsinFor(int N)
{
    cout << "USING THE FOR LOOP :" << endl;
    //int Counter = 0;
    for(int i = N; i >= 1; i--)
    {
        cout << i << endl;
    };
}
void PrintUsingWhile(int N)
{
    cout << "USING THE WHILE LOOP :" << endl;
    int Counter = N;
    while(Counter >= 1)
    {
        cout << Counter << endl;
        Counter--;
    }
}
void PrintUsinDoWhile(int N)
{
    cout << "USING THE DO WHILE LOOP :" << endl;
    int Counter = N;
    do{
        cout << Counter << endl;
        Counter--;
    }while(Counter >= 1);
}
int main()
{
    int X = ReadNumber();
    PrintNumberUsinFor(X);
    PrintUsingWhile(X);
    PrintUsinDoWhile(X);

    return 0;
}
