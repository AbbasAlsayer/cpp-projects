#include <iostream>
#include <string>
using namespace std;

void PrintAtoZ()
{
    cout << "\n";
    for (int i = 65; i <= 90; i++)
    {
        for (int j = 65; j <= 90; j++)
        {
            for (int k = 65; k <= 90; k++)
            {
                cout << char(i) << endl;
                cout << char(j) << endl;
                cout << char(k) << endl;

                cout << "\n";
            }
            
        }
        cout << "\n------------------------\n";
    }
}
int main()
{
    PrintAtoZ();
    return 0;
}
