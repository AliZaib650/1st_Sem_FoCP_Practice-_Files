#include <iostream>
using namespace std;

int sumOfArray(int arr[], int size)
{
    if(size<=0)
    return 0;

    return arr[size-1] + sumOfArray(arr, size-1);
}

int main()
{
    int arr[]={2,3,5,1,6,4,9,8};
    int size = 8;

    int sum = sumOfArray(arr, size);

    cout << "Sum of array elements: " << sum << endl;

    return 0;
}