#include <iostream>
#include <cmath>
#include <cstdlib>

using namespace std;

enum enPrimNotPrime { Prime = 1, NotPrime = 2 };

enPrimNotPrime CheckPrime(int Number)
{
    int M = round(Number / 2);
    
    for (int Counter = 2; Counter <= M; Counter++)
    {
        if (Number % Counter == 0)
        {
            if (Number <= 1)
            {
                return enPrimNotPrime::NotPrime;
            }
        }
    }

    return enPrimNotPrime::Prime;
}
int ReadRandomNumber(int From, int To)
{
    int RandomNum;

    RandomNum = rand() % (To - From + 1 ) + From;
    
    return RandomNum;
}
void FillArrayWithRandomNumbers(int arr[100], int& arrLength)
{
    cout << "enter array Length:\n";
    cin >> arrLength;

    for (int i = 0; i < arrLength; i++)
    {
        arr[i] = ReadRandomNumber(1, 100);
    }
}
void PrintArray(int arr[100], int arrLength)
{
    cout << "\n";

    for (int i = 0; i < arrLength; i++)
    {
        cout << arr[i] << " ";
    }

    cout << "\n";
}
void AddarrayElement(int arr[100], int Number, int& arrLength)
{
    arrLength++;
    arr[arrLength - 1 ] = Number;
}
void CopyPrimenumber(int arrSource[100], int arrDestination[100], int arrLength, int& arrDestinationLength)
{
    for (int i = 0; i < arrLength; i++)
    {
        if (CheckPrime(arrSource[i]) == enPrimNotPrime::Prime)
        {
            AddarrayElement(arrDestination, arrSource[i], arrDestinationLength);
        }
    }
}

int main()
{
    srand((unsigned)time(NULL));
    int arr[100], arr2[100];
    int arrLength = 0;
    int arr2Length = 0;

    FillArrayWithRandomNumbers(arr, arrLength);

    CopyPrimenumber(arr, arr2, arrLength, arr2Length);

    cout << "\nArray 1 elements:\n";
    PrintArray(arr, arrLength);

    cout << "\nArray 2 Prime numbers:\n";
    PrintArray(arr2, arr2Length);

    return 0;
}