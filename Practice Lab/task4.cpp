#include <iostream>
using namespace std;

int main()
{
    int arr[10];
    int sum =0;
    float average;
    cout << "Enter 10 elements of the array" << endl;
    for (int i=0; i<10; i++)
    {
        cout << "Enter array element " <<i+1<< ": " ;
        cin >> arr[i];
        sum = sum + arr[i];
    }

    average = sum/10.0;
    cout << "Average of array elements is: " << average;

    return 0;
}