#include <iostream>
#include <string>
#include <cmath>
using namespace std;

float ReadPositiveNumber(const string &Message)
{
    float Number = 0;
    do
    {
        cout << Message << endl;
        cin >> Number;
    } while (Number <= 0 );
    return Number;
}
float CalculateMonthlyPayment(float LoanAmount, float MonthPay)
{
    return LoanAmount / MonthPay;
}
void PrintLoanInfo(float Result)
{
    cout << "You Need To Pay " << Result << " Per Month " << endl;
}
int main()
{
    float LoanAmount = ReadPositiveNumber("How Much Do You Need ?");
    float MonthPay = ReadPositiveNumber("How many month do you need to pay ?");
    PrintLoanInfo(CalculateMonthlyPayment(LoanAmount, MonthPay));

    return 0;
}