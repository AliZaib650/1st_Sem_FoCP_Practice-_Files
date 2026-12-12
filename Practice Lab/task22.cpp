#include <iostream>
using namespace std;

void printUsingPointers(int *ptr);

int main()
{
    int arr[2][3]={{1,2,3},{4,5,6}};
    printUsingPointers(&arr[0][0]);
}

void printUsingPointers(int *ptr)
{
    cout << *ptr << " ";
    cout << *(ptr+1) << " ";
    cout << *(ptr+2) << " " << endl;
    cout << *(ptr+3) << " ";
    cout << *(ptr+4) << " ";
    cout << *(ptr+5) << " ";

}