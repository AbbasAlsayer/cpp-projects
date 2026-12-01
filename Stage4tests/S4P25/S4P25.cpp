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
int ReadUntleAgeBetween(int From, int To)
{
    int Age = 0;
    do
    {
        Age = ReadAge();
    } while(!ValidateNumInRange(Age, From, To));
}
void PrintResult(int Age)
{   
      cout << "Your Age is: " << Age << endl;
}
int main()
{
    PrintResult(ReadUntleAgeBetween(18, 45));

    return 0;
}
