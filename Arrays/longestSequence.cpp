#include <iostream>
using namespace std;

int main() {
    int arr[] = {3, 5, 7, 2, 4, 6, 8, 1, 9, 11};
    int size = sizeof(arr) / sizeof(arr[0]);

    int count = 1, maxcount = 1;
    int start = 0, bestStart = 0, bestEnd = 0;

    for (int i = 1; i < size; i++) {
        if (arr[i] > arr[i - 1]) {
            count++;
            if (count > maxcount) {
                maxcount = count;
                bestStart = start;
                bestEnd = i;
            }
        } else {
            count = 1; 
            start = i;   
        }
    }

    cout << "Length of longest increasing sequence is: " << maxcount << endl;
    cout << "Longest increasing sequence is: ";
    for (int i = bestStart; i <= bestEnd; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}
