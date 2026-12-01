#include <iostream>
#include <string>

using namespace std;

enum enOperationType {Add = '+', Subtract = '-', 
                       Multiple = '*', Divide = '/'};

float ReadNumber(string Messege)
{
    float Number = 0;
    cout << Messege << endl;
    cin >> Number;

    return Number;
}
enOperationType ReadOpType()
{
    char OT = '+';

    cout << "Please enter operation type ( +, -, *, / )?\n";
    cin >> OT;
    return (enOperationType) OT;
} 
float Calculate(float Number1, float Number2, enOperationType OpType)
{
    switch(OpType)
    {
        case enOperationType::Add:
            return Number1 + Number2;
        case enOperationType::Subtract:
            return Number1 - Number2;
        case enOperationType::Multiple:
            return Number1 * Number2;
        case enOperationType::Divide:
            return Number1 / Number2;
        default :
            return Number1 + Number2;    
    }
}
int main()
{
    float Number1 = ReadNumber("Please enter the first number?");
    float Number2 = ReadNumber("Please enter the first number?");

    enOperationType OpType = ReadOpType();
    cout << endl << "Result = " << Calculate(Number1, Number2, OpType) << endl;

    return 0;
}