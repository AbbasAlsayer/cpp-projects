#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int ReadRandomNumber(int From, int To)
{
    int RandomNum = rand()% (To - From + 1 ) + From;

    return RandomNum;
}

int ReadNumber(string Message)
{
    int Number;
    cout << Message;
    cin >> Number;

    return Number;
}
void FillArrayWithRandomNumber(int arr[100], int& arrlength)
{

    /*cout << "\nEnter number of elements:\n";
    cin >> arrlength;*/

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

void CopyArrayInReverseOrder(int arrSource[100], int arrDestination[100], int arrlength)
{
    for (int i = 0; i < arrlength; i++)
    {
        arrDestination[i] = arrSource[arrlength - 1 - i];
    }
}

int main()
{
    srand((unsigned)time(NULL));

    int arr[100], arr2[100];
    
    int arrLength = ReadNumber("Enter Array Elements:\n");
    FillArrayWithRandomNumber(arr, arrLength);

    CopyArrayInReverseOrder(arr, arr2, arrLength);

    cout << "\nArray Elements Before Copy:\n";
    PrintArray(arr, arrLength);

    cout << "\nArray After Copy In Reverse Order:\n";
    PrintArray(arr2, arrLength);

    return 0;
}