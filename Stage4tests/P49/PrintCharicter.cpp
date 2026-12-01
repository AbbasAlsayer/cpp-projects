#include <iostream>
#include <string>
#include <cmath>
using namespace std;

void PrintCharcterFromAtoZ()
{
    for(int i = 65; i <= 90; i++)
    {
        cout << char(i) << endl;
    }
}
int main()
{
    PrintCharcterFromAtoZ();

    return 0;
}