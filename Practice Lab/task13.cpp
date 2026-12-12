
#include <iostream>
using namespace std;

void printArray(const int arr[], int size);
void reverseArray(int arr[], int size);

int main()
{
    int arr[] = {3, 5, 7, 8, 9, 13, 15};
    int size = sizeof(arr) / sizeof(arr[0]);

    cout << "Original array: ";

    printArray(arr, size);
    reverseArray(arr, size);

    cout << "Reversed array: ";
    printArray(arr, size);
    return 0;
}

void printArray(const int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}
void reverseArray(int arr[], int size)
{
    for (int i = 0; i < size / 2; i++)
    {
        int temp = arr[i];
        arr[i] = arr[size - 1 - i];
        arr[size - 1 - i] = temp;
    }
}
