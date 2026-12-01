#include <iostream>
#include <string>
#include <cmath>
using namespace std;

struct stInfo
{
    int Age;
    bool HasDriveLicens;
    bool HasRecomendation;
};
stInfo ReadInfo()
{
    stInfo Info;

    cout << "Please enter your age ?\n";
    cin >> Info.Age;
    
    cout << "Do you have a Drive licens ? : NO(0) OR YES(1)\n";
    cin >> Info.HasDriveLicens;

    cout << "Do you have a recomondation ? : NO(0) OR YES(1)\n";
    cin >> Info.HasRecomendation;

    return Info;
}
bool IsAcceted(stInfo Info)
{
   /* if (Info.Age >= 21 && Info.HasDriveLicens)
        return true;
    else if (Info.HasRecomendation)
        return true;

    return false;*/
    if(Info.HasRecomendation)
    {
        return true;
    }
    else
    {
        return (Info.Age >= 21 && Info.HasDriveLicens);
    }
};
void PrintResult(stInfo Info)
{
    if(IsAcceted(Info))
        cout << "Haired" << endl;
    else
        cout << "\n Rejected" << endl;
}
int main()
{
    PrintResult(ReadInfo());

    return 0;
}