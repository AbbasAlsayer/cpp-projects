#include <iostream>
#include <cstdlib>

using namespace std;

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

int SumOfRandomArray(int Arr[100], int arrlength)
{
    int Sum = 0;

    for (int i = 0; i < arrlength; i++)
    {
        Sum += Arr[i];
    }
    return Sum;
}

int main()
{
    srand((unsigned)time(NULL));

    int Arr[100], arrlength;

    FillArrayWithRandomNumber(Arr, arrlength);

    cout << "\nArray Elements: ";
    PrintArray(Arr, arrlength);

    cout << "\nThe Sum Of Elements is: ";
    cout << SumOfRandomArray(Arr, arrlength);

    return 0;
}