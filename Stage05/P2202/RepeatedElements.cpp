#include <iostream>
#include <cstdlib>

using namespace std;

int ReadPositiveNumber(string Message)
{
    int Number;
    do 
    {
    cout << Message << endl;
    cin >> Number;
    } while (Number < 0);
    
    return Number;
}

void ReadArray(int Arr[100], int& ArrLength)
{
    cout << "\nEnter number of elements: \n";
    cin >> ArrLength;

    cout << "\nEnter Array Elements: \n";
    for (int i = 0; i < ArrLength; i++)
    {
        cout << "Elements ["<< i + 1 << "] : ";
        cin >> Arr[i];
    }
    cout << endl;
}

void PrintArr(int Arr[100], int ArrLength)
{
    for (int i = 0; i < ArrLength; i++)
    {
        cout << Arr[i] << " ";
    }
    cout << "\n";
}
int TimesRepeaded(int Number, int Arr[100], int ArrLength)
{
    int Count = 0;

    for (int i = 1; i <= ArrLength - 1; i++)
    {
        if (Number == Arr[i])
        {
            Count++;
        }
        
    }
    return Count;
}
int main()
{
    int Arr[100], ArrLength, NumberToCheck;
    
    ReadArray(Arr, ArrLength);
    NumberToCheck = ReadPositiveNumber("Please enter a number?");

    cout << "Oregnal Array: ";
    PrintArr(Arr, ArrLength);

    cout << "The Number " << NumberToCheck << endl;
    cout << "is repeated ";
    cout << TimesRepeaded(NumberToCheck, Arr, ArrLength) << " time(s)\n";

    return 0;
}