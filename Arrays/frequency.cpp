#include<iostream>
using namespace std;  

bool found(int arr[], int num, int index)
{
    for(int i=0; i<index; i++)
    {
        if(arr[i]==num)
        {
            return true;
        }
    }
    return false;
}

int main()
{
   int arr[]={2, 3, 2, 5, 3, 2, 7, 5};
    int size= sizeof(arr)/sizeof(arr[0]);

    for(int i=0; i<size;i++)
    {
        int count = 1;
        if(found(arr, arr[i], i))
        {
            continue;
        }
        for(int j = i + 1; j<size; j++)
        {
            if(arr[j]==arr[i])
            {
                count++;
            }
        }
        cout<<arr[i]<<" occurs "<<count<<" times";
        if(count>1)
        {
            cout<<" -(duplicate)";
        }
        else
        {
            cout<<" -(unique)";
        }
        cout << endl;
    }

    return 0;
}