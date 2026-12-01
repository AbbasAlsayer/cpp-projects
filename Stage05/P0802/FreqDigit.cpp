#include <iostream>  
#include <string> 
using namespace std;  // Use the standard namespace to simplify access to standard functions.

int ReadPositiveNumber(string Message)
{
    int Number = 0;  // Variable to store the user's input.
    do
    {
        cout << Message << endl;  // Display the prompt message.
        cin >> Number;            // Read the user's input.
    } while (Number <= 0);        // Repeat if the number is not positive.

    return Number;  // Return the valid positive number.
}

int CountDigitFrequency(short DigitToCheck, int Number)
{
    int FreqCount = 0;   // Initialize the frequency counter to zero.
    int Remainder = 0;   // Variable to store the digit extracted from the number.
        // Process each digit of Number until there are no digits left.
    while (Number > 0)
    {
        Remainder = Number % 10;  // Extract the last digit of Number.
        Number = Number / 10;     // Remove the last digit from Number.
        
        if (DigitToCheck == Remainder)
        {
            FreqCount++;
        }
    }
    return FreqCount;  // Return the total count of matching digits.
}

int main()
{
    int Number = ReadPositiveNumber("Please enter the main number?");
    short DigitToCheck = ReadPositiveNumber("Please enter one digit to check?");
    
    cout << "\nDigit " << DigitToCheck << " Frequency  "
         << CountDigitFrequency(DigitToCheck, Number) << " Time(s).\n";
    
    return 0;  // Return 0 to indicate successful program execution.
}