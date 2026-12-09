#include <iostream>
#include <cmath>
#include <cstdlib>

using namespace std;

int ReadRandomNumber(int From, int To)
{
    int RandomNum = rand()% (To - From + 1 ) + From;

    return RandomNum;
}

int ReadNumber(string Message)
{
    int Number = 0;

    do
    {
        cout << Message << endl;
        cin >> Number;

    } while (Number < 0);

    return Number;
}

void Swap(int A, int B)
{
    int Tem = 0;

    Tem = A;
    A = B;
    B = Tem;
}

void FillArrayWithRandomNumbers(int arr[100], int arrlength)
{
    cout << "\n";
    for (int i = 0; i < arrlength; i++)
    {
        arr[i] = ReadRandomNumber(0, 100);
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

void ShuffleArray(int arr[100], int arrLength)
{
    for (int i = 0; i < arrLength - 1; i++)
    {
        Swap(arr[ReadRandomNumber(1, arrLength) - 1], arr[ReadRandomNumber(1, arrLength) - 1]);
    }
}

int main()
{
    srand((unsigned)time(NULL));

    int arr[100];
    int arrLength = ReadNumber("Enter number of elements : \n");

    FillArrayWithRandomNumbers(arr, arrLength);

    cout << "\nArray Elements Before Shuffle: ";
    PrintArray(arr, arrLength);

    ShuffleArray(arr, arrLength);

    cout << "\nArray Elements After Shuffle: ";
    PrintArray(arr, arrLength);

    return 0;
}