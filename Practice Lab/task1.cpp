#include <iostream>
using namespace std;

// changed functin type from void to float so it can return value
float area(float radius); // Added a parameter of radius in Function prototype 
                          
int main()
{
    float Area;       // declared Area variable inside main
    float radius;     // declared radius variable in main
    cout << "Enter the radius : ";
    cin >> radius;    // taking in put inside main
    Area = area(radius);    // calling function. the value function eill return will be stored in Area
    cout << "Area of Circle is: " << Area;  // displaying area of circle
}

float area(float radius)    // Function definition
{
    return 3.14 * radius * radius;    // returning the vamue of Area
} 