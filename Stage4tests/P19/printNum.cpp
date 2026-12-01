#include <iostream>
#include <string>
#include <cmath>
using namespace std;

int ReadNumber()
{
    int Number;
    cout << "Please enter a number?\n";
    cin >> Number;
    return Number;
}
void PrintNumberUsinFor(int Number)
{
    cout << "Using For Loop :" << endl;
    for(int i = 1; i <= Number; i++)
    {
        cout << i << endl;
    };
}
void PrintNumberUsinWhile(int Number)
{
    cout << "Using While Loop :" << endl;
    int counter = 1;
    while(counter <= Number)
    {
        cout << counter << endl;
        counter++;
    }
}
void PrintNumberUsingDoWhile(int Number)
{
    cout << "Using Do While Loop :" << endl;
    int counter = 1;
    do
    {
        cout << counter << endl;
        counter++;
    } while(counter <= Number);
}
int main()
{
    int N = ReadNumber();
    PrintNumberUsinFor(N);
    PrintNumberUsinWhile(N);
    PrintNumberUsingDoWhile(N);

    return 0;
}