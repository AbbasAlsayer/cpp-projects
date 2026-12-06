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
    cout << "Enter Array Length: \n";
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
        cout << Arr[i] << " ";
    }
    cout << endl;
}

int MaxOfRandomArray(int Arr[100], int arrLength)
{
    int Max = 0;

    for (int i = 0; i < arrLength; i++)
    {
        if (Arr[i] > Max)
        {
            Max = Arr[i];
        }
        
    }
    return Max;

}

int main()
{
    srand((unsigned)time(NULL));

    int Arr[100], arrLength;

    FillArrayWithRandomNumbers(Arr, arrLength);

    cout << "Array Elements: ";
    PrintArray(Arr, arrLength);

    cout << "The Max Elements: \n";
    cout << MaxOfRandomArray(Arr, arrLength) << endl;
    
    return 0;
}