#include <iostream>
#include <string>
#include <cmath>
using namespace std;

void ReadLoanInfo(int& LoanAmount, int& MonthlyPayment)
{
    cout << "How much do you need ?\n";
    cin >> LoanAmount;

    cout << "How much do you need to pay ?\n";
    cin >> MonthlyPayment;
}
float CalculateLoan(int LoanAmount, int MonthlyPayment)
{
    return (float)LoanAmount / MonthlyPayment;
}
void PrintLoanInfi(float Total)
{
    cout << "The Monthly Payment is : " << Total << endl;
}
int main()
{
    int LoanAmount = 0;
    int MonthlyPayment = 0;
    ReadLoanInfo(LoanAmount, MonthlyPayment);
    PrintLoanInfi(CalculateLoan(LoanAmount, MonthlyPayment));

    return 0;
} 