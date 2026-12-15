#include <iostream>
using namespace std;

int main()
{
    int arr[8];

    int *p = arr;

    cout << "Enter 8 integers in Sequence: ";

    for (int i = 0; i < 8; i++)
    {
        cin >> *(p + i);
    }

    int sum = 0;
    int largest = *p;
    int smallest = *p;

    int *maxPtr = p;
    int *minPtr = p;

    for (int *q = p; q < p + 8; q++)
    {
        sum += *q;

        if (*q > largest)
        {
            largest = *q;
            maxPtr = q;
        }

        if (*q < smallest)
        {
            smallest = *q;
            minPtr = q;
        }
    }

    double average = sum / 8.0;

    cout << "\nSum: " << sum << endl;
    cout << "Average: " << average << endl;

    cout << "Largest: " << largest << endl;
    cout << "Largest position: " << maxPtr - p << endl;

    cout << "Smallest: " << smallest << endl;
    cout << "Smallest position: " << minPtr - p << endl;

    int *start = p;
    int *end = p + 7;

    while (start < end)
    {
        int temp = *start;
        *start = *end;
        *end = temp;

        start++;
        end--;
    }

    cout << "\nReversed array: ";

    for (int *q = p; q < p + 8; q++)
    {
        cout << *q << " ";
    }

    return 0;
}
