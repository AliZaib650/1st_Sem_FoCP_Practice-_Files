#include <iostream>
using namespace std;

void reverseUsingPointers(int *arr, int size) {
    int *start = arr;
    int *end = arr + size - 1;

    while (start < end) {
        int temp = *start;
        *start = *end;
        *end = temp;

        start++;
        end--;
    }
}

void printArray(int *arr, int size) {
    for (int i = 0; i < size; i++) {
        cout << *(arr + i) << " ";
    }
    cout << endl;
}

int main() {
    int a[] = {10, 20, 30, 40, 50, 60};
    int n = sizeof(a) / sizeof(a[0]);

    cout << "Original array: ";
    printArray(a, n);

    reverseUsingPointers(a, n);

    cout << "Reversed array: ";
    printArray(a, n);

    return 0;
}
