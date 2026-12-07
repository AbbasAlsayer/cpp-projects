#include <iostream>
#include <cmath>
#include <cstdlib>

using namespace std;

enum enPrimeNotPrime {Prime = 1, NotPrime = 2};

enPrimeNotPrime CheckPrime(int Number)
{

    int M = round(Number / 2);

    for (int Counter = 2; Counter <= M; Counter++)
    {
        if (Number % Counter == 0)
        {
            return enPrimeNotPrime::NotPrime;
        }
    }
    return enPrimeNotPrime::Prime;
}

int ReadRandomNumber(int From, int To)
{
    int RandomNum = rand()% (To - From + 1 ) + From;

    return RandomNum;
}

void FillArrayWithRandomNumber(int Arr[100], int& arrlength)
{
    cout << "Enter Array length: \n";
    cin >> arrlength;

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

void CopyOnlyPrimeNumbers(int ArrSource[100], int ArrDestination[100], int ArrLength, int& Arr2Length )
{
    int Counter = 0;
    for (int i = 0; i < ArrLength; i++)
    {
        if (CheckPrime(ArrSource[i]) ==  enPrimeNotPrime::Prime)
        {
            ArrDestination[Counter] = ArrSource[i];
            Counter++;
        }
    }
    Arr2Length = --Counter;
}

int main()
{
    srand((unsigned)time(NULL));

    int Arr[100], ArrLength;

    FillArrayWithRandomNumber(Arr, ArrLength);

    int Arr2[100], Arr2Length = 0;
    CopyOnlyPrimeNumbers(Arr, Arr2, ArrLength, Arr2Length);

    cout << "\nArray 1 Elements: \n";
    PrintArray(Arr, ArrLength);

    cout << "\nArray 2 Elements: \n";
    PrintArray(Arr2, Arr2Length);

    return 0;
}