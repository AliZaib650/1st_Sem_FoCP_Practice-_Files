#include<iostream>
using namespace std;

int BinarySearch(int b[],int size,int target);

int main()
{
    int b[11]={1,2,3,4,5,6,7,8,9,10,12};
    int n = sizeof(b)/sizeof(b[0]);
    int target;

    cout << "Enter Target value: ";
    cin >> target;

    int i = BinarySearch(b, n, target);
    if(i!=-1)
    cout << "Target " << target << " found at index " << i << ".";
    else
    cout << "Target isd not present";

    return 0;
}


int BinarySearch(int b[],int size,int target)
{
    int start =0;
    int end = size-1;
    int mid;

    while(start<=end)
    {
        mid = start + (end - start)/2;
        if(target==b[mid])
        return mid;
        else if(target>b[mid])
        start = mid+1;
        else if(target<b[mid])
        end = mid-1;
    }

    return -1;
}