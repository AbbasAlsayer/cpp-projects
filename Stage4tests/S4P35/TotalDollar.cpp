#include <iostream>
#include <string>
using namespace std;

struct stPiggyBankContent
{
   int Pennies, Nickels, Dimes, Quarters, Dollars;
};

stPiggyBankContent ReadPiggyBankContent()
{
    stPiggyBankContent PiggyBankCintent;
    cout << "Please enter a total Pennies? " << endl;
    cin >> PiggyBankCintent.Pennies;
    cout << "Please enter a total Nickels?" << endl;
    cin >> PiggyBankCintent.Nickels;
    cout << "Please enter a total Dimes?" << endl;
    cin >> PiggyBankCintent.Dimes;
    cout << "Please enter a total Quarters?" << endl;
    cin >> PiggyBankCintent.Quarters;
    cout << "Please enter a total Dollars?" << endl;
    cin >> PiggyBankCintent.Dollars;
    return PiggyBankCintent;
}
int CalcuateTotalPennies(stPiggyBankContent PiggyBankContent)
{
    int TotalPennies = 0;
        TotalPennies = PiggyBankContent.Pennies * 1 + PiggyBankContent.Nickels * 5 + PiggyBankContent.Dimes * 10 + PiggyBankContent.Quarters * 25 + PiggyBankContent.Dollars * 100;
    return TotalPennies;
}
int main()
{
    int TotalPennies = CalcuateTotalPennies(ReadPiggyBankContent());
    cout << endl << "Total Pennies = " << TotalPennies << endl;
    cout << endl << "Total Dollars = " << (float)TotalPennies/100 << endl;



    return 0;
}
