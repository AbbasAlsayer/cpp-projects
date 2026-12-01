#include <iostream>
#include <string>
#include <cmath>
using namespace std;

void ReadNumber(int& N, int& M)
{
    //int N, M;
    cout << "Please enter a number ?" << endl;
    cin >> N;
    cout << "Enter number of power ?" << endl;
    cin >> M;
}
int PowerOf2_3(int N, int M)
{
    int X;
    X = pow(N , M );
    
    return X;
}
void PrintResult(int X)
{
    cout << "the result is : " << X << endl;
}
int main()
{
    int N, M;
    ReadNumber(N, M);
    PrintResult(PowerOf2_3(N, M));
}