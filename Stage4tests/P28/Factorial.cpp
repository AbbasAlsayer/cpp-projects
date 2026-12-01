#include <iostream>
#include <string>
using namespace std;

int ReadpositiveNumber()
{
    int N;
    do
    {
        cout << "Please enter a number ?\n";
        cin >> N;
    } while (N < 1);
    return N;
}
int Factorial(int N)
{ 
    int F = 1;
    for (int Counter = N; Counter >= 1; Counter--)
    {
        F = F * Counter;
        
    }
    return F;
}
int main()
{
    
    cout << Factorial(ReadpositiveNumber()) << endl;
}