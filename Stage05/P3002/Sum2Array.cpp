#include <iostream>
#include <cmath>
#include <cstdlib>

using namespace std;

int ReadRandomNumber(int From, int To)
{
    int RandomNum = rand()% (To - From + 1 ) + From;

    return RandomNum;
}
int ReadPositiveNumber(string Message)
{
    int Number = 0;

    do
    {
        cout << Message << endl;
        cin >> Number;

    } while (Number < 0);

    return Number;
}

void FillArrayWithRandomNumber(int Arr[100], int& arrlength)
{

    cout << "\n";
    for (int i = 0; i < arrlength; i++)
    {
        Arr[i] = ReadRandomNumber(0, 100);
    }
}

void PrintArray(int Arr[100], int arrlength)
{
    cout << "\n";
    for (int i = 0; i < arrlength; i++)
    {
        cout << Arr[i] << " ";
    }
    cout << endl;
}

void Sum2Arrays(int Arr[100], int Arr2[100], int arrSum[100], int arrLength)
{
    for (int i = 0; i < arrLength; i++)
    {
        arrSum[i] = Arr[i] + Arr2[i];
    }
}

int main()
{
    srand((unsigned)time(NULL));

    int Arr[100], Arr2[100], arrSum[100], ArrLength;
    ArrLength = ReadNumber("How Many Elements ?\n");

    FillArrayWithRandomNumber(Arr, ArrLength);
    FillArrayWithRandomNumber(Arr2, ArrLength);

    Sum2Arrays(Arr, Arr2, arrSum, ArrLength);

    cout << "\nArray 1 elements: \n";
    PrintArray(Arr, ArrLength);

    cout << "\nArray 2elements: \n";
    PrintArray(Arr2, ArrLength);

    cout << "\nSum Of two Arrays:\n";
    PrintArray(arrSum, ArrLength);

    return 0;
}