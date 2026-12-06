#include <iostream>
#include <cstdlib>

using namespace std;

int ReadRandomNumber(int From, int To)
{
    int RandomNum = rand()% (To - From + 1 ) + From;

    return RandomNum;
}
void FillArrayWithRandomNumbers(int Arr[100], int& arrLength)
{
    cout << "Enter array Length: \n";
    cin >> arrLength;

    for (int i = 0; i < arrLength; i++)
    {
        Arr[i] = ReadRandomNumber(0, 100);
    }
}
void PrintArray(int Arr[100], int arrLength)
{
    cout << "\n";
    for (int i = 0; i < arrLength; i++)
    {
        cout << Arr[i] << " " ;
    }
    cout << endl;
}
int main()
{
    srand((unsigned)time(NULL));

    int Arr[100], arrLength;

    FillArrayWithRandomNumbers(Arr, arrLength);

    cout << "\nArray Elements: ";
    PrintArray(Arr, arrLength);

    return 0;
}