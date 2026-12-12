#include <iostream>
#include <climits>
using namespace std;

int main() {
   
    int numbers[10];

   
    cout << "Enter 10 elements(numbers) of array: " << endl;
    for (int i = 0; i < 10; i++) {
        cout << "Enter array element " << i + 1 << ": ";
        cin >> numbers[i];
    }

    
    int largest = INT_MIN;
    int location = 0;

   
    for (int i = 1; i < 10; i++) {
        if (numbers[i] > largest) {
            largest = numbers[i];
            location = i;
        }
    }

   
    cout << "Largest Element: " << largest << endl;
    cout << "Location(index) of largest element: " << location;


    return 0;
}
