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
void CopyArrayUsingArrayElement(int arrSource[100], int arrDestination[100], int arrLength, int& arrDestinationLength)
{
    for (int i = 0; i < arrLength; i++)
    {
        AddarrayElement(arrDestination, arrSource[i], arrDestinationLength);
    }
}
int main()
{
    srand((unsigned)time(NULL));

    int arr[100];         // Declare the source array with capacity for 100 integers.
    int arrLength = 0;      // Variable to store the number of elements in the source array.
    
    // Fill the source array with random numbers.
    FillArrayWithRandomNumbers(arr, arrLength);

    int arr2[100];        // Declare the destination array for the copied elements.
    int arr2Length = 0;     // Initialize the destination array length to 0.

    // Copy elements from the source array into the destination array using AddArrayElement.
    CopyArrayUsingArrayElement(arr, arr2, arrLength, arr2Length);

    // Print the source array elements.
    cout << "\nArray 1 elements:\n";
    PrintArray(arr, arrLength);

    // Print the destination array elements after copying.
    cout << "\nArray 2 elements after copy:\n";
    PrintArray(arr2, arr2Length);

    return 0;  // Return 0 to indicate successful program execution.
}