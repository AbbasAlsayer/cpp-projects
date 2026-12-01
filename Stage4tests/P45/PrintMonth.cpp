#include <iostream>
#include <string>
#include <cmath>
using namespace std;

enum enMonthOfYear {Jan = 1, Fab = 2, Mas = 3, Apr = 4, May = 5, jun = 6, Jul = 7 };
int ReadNumberInRange(string Message, int From, int To)
{
    int Number = 0;
    do
    {
        cout << Message << endl;
        cin >> Number;
    } while (Number < From || Number > To );
    return Number;
}
enMonthOfYear ReadMonthOfYear()
{
    return (enMonthOfYear) ReadNumberInRange("Please enter a month [1 to 7]", 1 , 7);
}
string GetMonthOfYear(enMonthOfYear Month)
{
    switch (Month)
    {
        case enMonthOfYear::Jan:
            return "January";
        case enMonthOfYear::Fab:
            return "Fabruary";
        case enMonthOfYear::Mas:
            return "March";
        case enMonthOfYear::Apr:
            return "April";
        case enMonthOfYear::May:
            return "May";
        case enMonthOfYear::jun:
            return "June";
        case enMonthOfYear::Jul:
            return "July";
        default: 
            return "Not a valid Month";
    }
}
int main()
{
    cout << GetMonthOfYear(ReadMonthOfYear()) << endl;

    return 0;
}
