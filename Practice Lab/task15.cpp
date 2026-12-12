#include <iostream>
using namespace std;

int arraySum(int a[], int n) {
    if (n <= 0) {
        return 0;
    }
    return a[n - 1] + arraySum(a, n - 1);
}

int main() {
    int a[] = {3, 5, 7, 8, 9, 13, 15};
    int n = sizeof(a) / sizeof(a[0]);

    int total = arraySum(a, n);

    cout << "Sum of array elements: " << total << endl;

    return 0;
}
