#include <iostream>
#include <string>
#include <cmath>
using namespace std;

float Readdiameter()
{
    float D;
    cout << "Enter the circle diameter? \n";
    cin >> D;
    return D;
}
float CircleAreaByDiameter(float D)
{
    const float PI = 3.141592653589793238;

    return (PI*(pow(D, 2)))/4;
}
void PrintResult(float Area)
{
    cout << "the circle area is : " << Area << endl;
}
int main()
{
    
    PrintResult(CircleAreaByDiameter(Readdiameter()));
}