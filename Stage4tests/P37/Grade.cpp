#include <iostream>
#include <string>
#include <cmath>
using namespace std;

//enum enGrade {A = 1, B = 2, C = 3, D = 4, F = 5};

int ReadStudentGrade()
{
    int Grade;

    cout << "please enter first Grade ? \n";
    cin >> Grade;
    return Grade;

}
void CheckGrade(int Grade)
{
    if (Grade >= 90)
    {
       cout << "Your Grade is A " << endl;
    }
    else if (Grade < 90 && Grade >= 80)
    {
        cout << "Your Grade is B " << endl;
    }
    else if (Grade < 80 && Grade >= 70)
    {
        cout << "Your Grade is C " << endl;
    }
    else if (Grade < 70 && Grade >= 60)
    {
         cout << "Your Grade is D " << endl;
    }
    else if (Grade < 60 && Grade >= 50)
    {
         cout << "Your Grade is E " << endl;
    }
    else 
    {
        cout << "Sorry You Didn't Make It" << endl;
    }
}
int main()
{
    CheckGrade(ReadStudentGrade());
}
