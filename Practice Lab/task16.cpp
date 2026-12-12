#include <iostream>
using namespace std;

void addArrays(int a[3][3], int b[3][3], int resultSum[3][3]) {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            resultSum[i][j] = a[i][j] + b[i][j];
        }
    }
}

int main() {
    int a[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    int b[3][3] = {
        {9, 8, 7},
        {6, 5, 4},
        {3, 2, 1}
    };

    int resultSum[3][3];

    addArrays(a, b, resultSum);

    cout << "Resulting 3x3 Array:" << endl;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << resultSum[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
