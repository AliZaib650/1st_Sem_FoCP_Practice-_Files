#include <iostream>
using namespace std;

void inputArrayPointer(int *ptr, int size) {
    cout << "Enter " << size << " integers:";
    for (int i = 0; i < size; i++) {
        cin >> *(ptr + i);
    }
}

void printArrayPointer(int *ptr, int size) {
    cout << "\nArray elements: ";
    for (int i = 0; i < size; i++) {
        cout << *(ptr + i) << " ";
    }
    cout << endl;
}

int main() {
    int a[10];

    inputArrayPointer(a, 10);
    printArrayPointer(a, 10);

    return 0;
}
