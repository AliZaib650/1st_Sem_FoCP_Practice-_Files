#include <iostream>
using namespace std;

void displayWithPointers(int *ptr, int size) {
    for (int i = 0; i < size; i++) {
        cout << "Value: " << *(ptr + i) << " | Address: " << (ptr + i) << endl;
    }
}

int main() {
    int a[] = {10, 20, 30, 40, 50};
    int n = sizeof(a) / sizeof(a[0]);

    displayWithPointers(a, n);

    return 0;
}
