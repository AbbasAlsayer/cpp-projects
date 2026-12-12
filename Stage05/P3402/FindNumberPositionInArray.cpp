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

void FillArrayWithRandomNumber(int arr[100], int& arrlength)
{

    cout << "\nEnter number of elements:\n";
    cin >> arrlength;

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

short FindNumberPositionInArray(int arr[100], int Number, int arrlength)
{
    for (int i = 0; i < arrlength; i++)
    {
        if (arr[i] == Number)
        {
            return i;
        }
    }
    return - 1;
}

int ReadNumber(string Message)
{
    int Number;
    cout << Message;
    cin >> Number;

    return Number;
}

int main()
{
    int arr[100], arrlength;

    FillArrayWithRandomNumber(arr, arrlength);

    cout << "\nArray 1 elements:\n";
    PrintArray(arr, arrlength);

    int Number = ReadNumber("enter a number to find:\n");
    cout << "\nNumber you are looking for is: " << Number << endl;

    short NumberPosition = FindNumberPositionInArray(arr, Number, arrlength);

    if (NumberPosition == -1)
        cout << "The number is not found :-(\n";
    else
    {
        cout << "The number found at position: " << NumberPosition << endl;
        cout << "The number found its order  : " << NumberPosition + 1 << endl;
    }
    
    return 0;
}
