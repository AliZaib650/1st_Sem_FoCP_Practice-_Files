#include<iostream>
using namespace std;

void countElements(int arr[], int size, int& positiveCount, int& negativeCount, int& zeroCount, int& oddCount, int& evenCount);

int main()
{
    int size = 20;
    int positiveCount =0;
    int negativeCount =0;
    int zeroCount =0;
    int oddCount =0;
    int evenCount =0;
    int arr[size];

    for(int i = 0; i < size; i++)
    {
        cout << "Enter element " << i + 1 << ": ";
        cin >> arr[i];
    }

    countElements(arr, size, positiveCount, negativeCount, zeroCount, oddCount, evenCount);

    cout << "No. of Positive numbers: " << positiveCount << endl;
    cout << "No. of Negative numbers: " << negativeCount << endl;
    cout << "No. of Zeroes          : " << zeroCount << endl;
    cout << "No. of Odd numbers     : " << oddCount << endl;
    cout << "No. of Even numbers    : " << evenCount << endl;

  
    return 0;
}

void countElements(int arr[], int size, int& positiveCount, int& negativeCount, int& zeroCount, int& oddCount, int& evenCount)
{
    for(int i=0; i<size; i++)
    {
        if(arr[i]>0)
            positiveCount++;
        else if(arr[i]<0)
            negativeCount++;
        else
            zeroCount++;
            
        if(arr[i]%2==0)
            evenCount++;
        else
            oddCount++;
    }
}