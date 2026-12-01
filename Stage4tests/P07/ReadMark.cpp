#include <iostream>
#include <string>
using namespace std;
enum enStatu {Pass = 1, Fail = 2};

int ReadMark()
{
    int Mark;
    cout << "Please enter the mark ?\n";
    cin >> Mark;
    return Mark;
}
enStatu CheckMark(int Mark)
{
    return Mark >= 50 ? enStatu::Pass : enStatu::Fail;

     /*if(Mark >= 50)
        return enStatu::Pass;
    else
        return enStatu::Fail;*/
}
void PrintResult(int Mark)
{
    if(CheckMark(Mark) == enStatu::Pass)
        cout << "You're Passed" << endl;
    else 
        cout << "You Failed" << endl;
}

int main()
{
    PrintResult(ReadMark());

    return 0;
}
