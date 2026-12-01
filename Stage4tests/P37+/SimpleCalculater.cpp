#include <iostream>
#include <string>
#include <cmath>
using namespace std;

enum enOprationType {Add = '+', Min = '-', Multiple = '*', Div = '/'};

float ReadNumber(string Message)
{
    float Num = 2;
    cout << Message << endl;
    cin >> Num;
    return Num;
}
enOprationType ReadOpType()
{
    char OT = '+';
    cout << "please enter opration type ( + , - , * , / )?\n";
    cin >> OT;
    return (enOprationType) OT;
}
float Calculate(enOprationType OpType, float Num1, float Num2)
{
    switch (OpType)
    {
    case enOprationType::Add:
        return Num1 + Num2;
    case enOprationType::Min:
        return Num1 - Num2;
    case enOprationType::Multiple:
        return Num1 * Num2;
    case enOprationType::Div:
        return Num1 / Num2;
    default:
        return Num1 + Num2;
    } 
}

int main()
{
    float Num1, Num2;
    enOprationType OpType;
    Num1 = ReadNumber("Please enter first number ?");
    Num2 = ReadNumber("Please enter second number ?");
    OpType = ReadOpType();
    cout << "The Result is : " << Calculate(OpType, Num1, Num2) << endl;
}