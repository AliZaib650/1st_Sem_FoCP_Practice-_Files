#include<iostream>
using namespace std;

void printarray(int arr[], int n);
void BubbleSort(int arr[],int n);

int main()
{
    int arr[10]={2,3,5,7,9,4,1,10,6,8};
    int n = sizeof(arr)/sizeof(arr[0]);

    printarray(arr, n);
    BubbleSort(arr, n);
    printarray(arr, n);
    return 0;
}

void printarray(int arr[], int n)
{
    cout << "Elements are: ";
    for(int i=0; i<n; i++)
    {
        cout << arr[i] << " " ;
    }
    cout << endl;
}

void BubbleSort(int arr[],int n)
{
    int temp;
    for(int i=0; i< n-1; i++)
    {
        for(int j=0; j<n-i-1; j++)
        {
        if(arr[j]>arr[j+1])
        {
            temp = arr[j];
            arr[j]=arr[j+1];
            arr[j+1]=temp;
            }
        }
    }
}