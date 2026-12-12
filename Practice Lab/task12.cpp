#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int a[10];
    int temp;
    bool swapFlag;

    cout << "Enter 10 numbers: ";
    for (int i = 0; i < 10; i++) {
        cin >> a[i];
    }

    cout << "\nData items in original order\n";
    for (int i = 0; i < 10; i++) {
        cout << setw(4) << a[i];
    }
    cout << "\n\n";

    for (int i = 0; i < 9; i++) {
        swapFlag = false;

        for (int j = 0; j < 9 - i; j++) {
            if (a[j] > a[j + 1]) {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
                swapFlag = true;
            }
        }

        cout << "After Pass " << i + 1 << ": ";
        for (int k = 0; k < 10 - i; k++) {
            cout << a[k] << " ";
        }
        cout << endl;

        if (!swapFlag) {
            break;
        }
    }

    cout << "\nData items in ascending order\n";
    for (int i = 0; i < 10; i++) {
        cout << setw(4) << a[i];
    }
    cout << endl;

    return 0;
}
