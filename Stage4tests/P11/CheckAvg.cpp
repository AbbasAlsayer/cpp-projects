#include <iostream>
#include <string>
using namespace std;

enum enPassFail{Pass = 1, Fail = 2 };

void ReadMarks(int &Mark1, int &Mark2, int &Mark3)
{
    cout << "Please enter First Mark ?\n";
    cin >> Mark1;
    cout << "Please enter Second Mark ?\n";
    cin >> Mark2;
    cout << "Please enter third Mark ?\n";
    cin >> Mark3;
   //return Mark1, Mark2, Mark3;
}
float CalculateAverage(int Mark1, int Mark2, int Mark3)
{
    
    return float(Mark1 + Mark2 + Mark3)/3;

}
enPassFail CheckAverage(float Avg)
{
    if(Avg >= 50)
        return enPassFail::Pass;
    else
       return enPassFail::Fail;
}
void PrintResult(float Avg)
{
    cout << "Your Average is : " << Avg << endl;

    if(CheckAverage(Avg)==enPassFail::Pass)
        cout << "Wow You Make It" << endl;
    else
        cout << "Sorry You Did't Maki It" << endl;
}

int main()
{
    int Mark1, Mark2, Mark3;
    ReadMarks(Mark1, Mark2, Mark3);
    PrintResult(CalculateAverage(Mark1, Mark2, Mark3));
}