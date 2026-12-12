#include <iostream>
using namespace std;

bool search(int arr[],int size,int target);

int main()
{
    int arr[20];

    cout << "Enter 20 elements(integers) from 10 to 100 of array: " << endl;
    for(int i=0; i<20; i++)
    {
        cout << "Enter element " << i+1 << ": ";
        cin >> arr[i];
        while(arr[i]>100 || arr[i]<10)
        {
            cout << " Enter number within range(10-100): ";
            cin >> arr[i];
        }
    }


    cout << "Unique elements are: ";
    for(int i=0; i<20; i++)
    {
        if(!search(arr, i, arr[i]))
        cout <<arr[i] << " ";
    }


    return 0;
}

bool search(int arr[],int size,int target)
{
    for(int i=0; i<size; i++)
    {
        if(arr[i]==target)
        return true;
    }

    return false;
}