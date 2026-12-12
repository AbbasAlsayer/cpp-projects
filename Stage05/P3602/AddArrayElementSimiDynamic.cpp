#include <iostream>
#include <cmath>
#include <cstdlib>

using namespace std;

int ReadNumber()
{
    int Number;
    cout << "Please enter A number\n";
    cin >> Number;

    return Number;
}
void AddArrayElement(int arr[100], int Number, int& arrLength)
{
    arrLength++;
    arr[arrLength - 1 ] = Number;
}
void InputUserNumbersinArray(int arr[100], int& arrLength)
{
    bool AddMore = true;
    do 
    {
        AddArrayElement(arr, ReadNumber(), arrLength);

        cout << "\nDo You Want To Add Another Element? YES:[1], NO:[0]? ";
        cin >> AddMore;

    } while (AddMore);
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
int main()
{
    int arr[100];
    int arrLength = 0;


    InputUserNumbersinArray(arr, arrLength);

    cout << "\nArray Length: " << arrLength << endl;
    cout << "Array elements: ";

    PrintArray(arr, arrLength);

    return 0;
}
