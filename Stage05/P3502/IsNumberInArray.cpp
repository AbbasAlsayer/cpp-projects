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
bool IsNumberInArray(int Number, int arr[100], int arrLength)
{
    return FindNumberPositionInArray(arr, Number, arrLength) != -1;
}

int main()
{
    srand((unsigned)time(NULL));
    
    int arr[100];   // Declare an array to hold up to 100 integers.
    int arrLength;  // Variable to store the number of elements in the array.
    
    // Fill the array with random numbers.
    FillArrayWithRandomNumber(arr, arrLength);
    
    // Print the array's elements.
    cout << "\nArray 1 elements:\n";
    PrintArray(arr, arrLength);
    
    // Prompt the user for a number to search for in the array.
    int Number = ReadNumber("enter number you looking for it:");
    cout << "\nNumber you are looking for is: " << Number << endl;
    
    // Check if the number is in the array and output the result.
    if (!IsNumberInArray(Number, arr, arrLength))
        cout << "No, The number is not found :-(\n";
    else
        cout << "Yes it is found :-)\n";
    
    return 0;  // Return 0 to indicate successful execution.
}
    
