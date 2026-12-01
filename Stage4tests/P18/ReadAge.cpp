#include <iostream>
#include <string>
#include <cmath>
using namespace std;

int ReadAge()
{
    int Age;
    cout << "Enter your age ? \n";
    cin >> Age;
    return Age;
}
bool ValidateNumberInRange(int Age, int From, int To)
{
    return(Age >= From && Age <= To);
}
int ReadUntilAgeBitween(int From, int To)
{
    int Age = 0;

    do
    {
        Age = ReadAge();

    }while (!ValidateNumberInRange(Age, 18, 45));

    return Age;
}
void PrintAge(int Age)
{
    
        cout << "You're " << Age << " Years" << endl;
    
}
int main()
{
    PrintAge(ReadUntilAgeBitween(18, 45));
}