#include <iostream>
#include <string>
using namespace std;

int ReadNumbers(int &Num1, int &Num2, int &Num3)
{
    cout << "Please enter the First Number ?\n";
    cin >> Num1;

    cout << "Please enter the second Number ?\n";
    cin >> Num2;

    cout << "Please enter the third Number ?\n";
    cin >> Num3;

    return Num1, Num2, Num3;
}
int SumOf3Numbers(int Num1, int Num2, int Num3)
{
    return Num1 + Num2 + Num3;
}
float CalculateAverage(int Num1, int Num2, int Num3)
{
    //return static_cast<float>(SumOf3Numbers(Num1, Num2, Num3)) / 3;
    return (float)SumOf3Numbers(Num1, Num2, Num3)/3;
}
void PrintResult(float Average)
{
    cout << "the average of 3 numbers is : " << Average << endl;
}
int main()
{
    int Num1, Num2, Num3;
    ReadNumbers(Num1, Num2, Num3);
    PrintResult(CalculateAverage(Num1, Num2, Num3));
    return 0;
}