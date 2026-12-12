#include<iostream>
#include<climits>
using namespace std;

void findLargestAndSecondLargest(int arr[3][3], int &largest, int &second_largest)
{
    largest = INT_MIN;
    second_largest = INT_MIN;
    for(int i=0; i<3; i++)
    {
        for(int j=0; j<3; j++)
        {
            if(arr[i][j] > largest)
            {
                second_largest = largest;
                largest = arr[i][j];
            }
            else if(arr[i][j] > second_largest && arr[i][j] != largest)
            {
                second_largest = arr[i][j];
            }
        }
    }
}

int main()
{
    int a[3][3];
    int largest, second_largest;
    cout << "Enter elements of 3x3 Matrix(array): " << endl;
    for(int i=0; i<3; i++)
    {
        for(int j=0; j<3; j++)
        {
            cout << "Enter element [" << i << "][" << j << "] = ";
            cin >> a[i][j];
        }
    }
    findLargestAndSecondLargest(a, largest, second_largest);
    cout << "Largest element       : " << largest << endl;
    cout << "Second largest element: " << second_largest << endl;
    return 0;
}
    