#include<iostream>
using namespace std;    


int main()
{
    int arr[]={5, 2, 7, 4, 9, 6, 3, 8};
    int size = sizeof(arr)/sizeof(arr[0]);

    for(int i=0; i<size-1; i++)
    {
        for(int j=0; j< size-i-1; j++)
        {
            if(arr[j] % 2 != 0 && arr[j + 1] % 2 == 0)
            {
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }

        }
    }

    for(int i=0; i<size; i++)
    {
        cout<<arr[i]<<" ";
    }

    return 0;
}
