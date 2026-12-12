#include <iostream>
#include <cmath>
#include <cstdlib>

using namespace std;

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
void CopyOddNumbers(int arrSource[100], int arrDestination[100], int arrLength, int& arrDestinationLength)
{
    for (int i = 0; i < arrLength; i++)
    {
        if (arrSource[i] % 2 != 0)
        {
            AddarrayElement(arrDestination, arrSource[i], arrDestinationLength);
        }
    }
}
int main()
{
    srand((unsigned)time(NULL));

    int arr[100], arrLength = 0;
    FillArrayWithRandomNumbers(arr, arrLength);

    int arr2[100]; 
    int arr2Length = 0;

    CopyOddNumbers(arr, arr2, arrLength, arr2Length);


    cout << "\nArray 1 Elements\n";
    PrintArray(arr, arrLength);


    cout << "\nOdd Array Elements\n";
    PrintArray(arr2, arr2Length);

    return 0;
}