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
void PrintNumFromN(int N)
{
    
    for(int counter = N; counter >=1; counter -- )
      cout << counter << endl;
}
void PrintNumFromNUsingDo(int N)
{
    int counter = N + 1;

    cout << "range usind Do \n";
    do{
        counter--;
        cout << counter << endl;
    }while (counter > 1);
}
int main()
{
    int N;
    N = ReadAge();
    PrintNumFromN(N);


    return 0;
}