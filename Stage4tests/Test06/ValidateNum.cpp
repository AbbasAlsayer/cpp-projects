#include <iostream>
#include <string>

using namespace std;

int ReadAge()
{
    int Age;
    cout << "Please enter your Age? \n";
    cin >> Age;
    return Age;
}
bool ValidateNumInRange(int Number, int From, int To)
{
    return (Number >= From && Number <= To);
}
void PrintResult(int Age)
{
    if(ValidateNumInRange(Age,  18,  45))
      cout << Age << " is a Valid Age \n";
    else
      cout << Age << " is invalid Age \n";
}

int main()
{
    PrintResult(ReadAge());
}
