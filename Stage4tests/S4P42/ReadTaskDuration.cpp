#include <iostream>
#include <string>
using namespace std;

struct strTaskDuration
{
    int NumberOfDays, NumberOfHours, NumberOfMinutes, NumberOfSeconds;
};
int ReadPositiveNumber(string Message)
{
    int Number = 0;
    do
    {
        cout << Message << endl;
        cin >> Number;
    }while (Number <= 0);

    return Number;
}
strTaskDuration ReadTaskDuration()
{
    strTaskDuration TaskDuration;
    TaskDuration.NumberOfDays = ReadPositiveNumber("please enter numbr of days?");
    TaskDuration.NumberOfHours = ReadPositiveNumber("please enter numbr of hours?");
    TaskDuration.NumberOfMinutes = ReadPositiveNumber("please enter numbr of minutes?");
    TaskDuration.NumberOfSeconds = ReadPositiveNumber("please enter numbr of seconds?");
    return TaskDuration;
}
int TaskDurationInseconds(strTaskDuration TaskDuration)
{
    int DurationInSeconds = 0;
    DurationInSeconds = TaskDuration.NumberOfDays * 24 * 60 * 60;
    DurationInSeconds += TaskDuration.NumberOfHours * 60 * 60;
    DurationInSeconds += TaskDuration.NumberOfMinutes * 60;
    DurationInSeconds += TaskDuration.NumberOfSeconds;
    return DurationInSeconds;
}
int main()
{
    cout << "\nTask Duration In Seconds: \n" << TaskDurationInseconds(ReadTaskDuration());
    cout << endl;


    return 0;
}