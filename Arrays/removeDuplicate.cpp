#include<iostream>
using namespace std;

int main()
{
    int n=0;
    int arr[]= {4,2,4,7,2,9,7,5};
    int size= sizeof(arr)/sizeof(arr[0]);

    for(int i=0; i<size;i++)
    {
        if (arr[i] == -1)
            continue; 
        for(int j=i+1; j<size; j++)
        {
            if(arr[j]==arr[i])
            {
                arr[j]=-1;
            }
        }
    }

    for(int i=0; i<size; i++)
    {
        if(arr[i]!=-1)
        {
           n++; 
        }
    }

    int* arr2 = new int[n];
    int k=0;

    for(int i=0; i<size;i++)
    {
        if(arr[i]!=-1)
        {
            arr2[k]=arr[i];
            k++;
        }
    }
    for(int i=0; i<n; i++)
    {
        cout<<arr2[i]<<" ";
    }
    delete[] arr2;

    return 0;
}