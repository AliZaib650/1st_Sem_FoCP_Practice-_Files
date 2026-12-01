#include<iostream>
using namespace std;

void inputArray(int arr[3][3]);
void addMatrices(int a[3][3], int b[3][3], int result[3][3]);

int main()
{
    int a[3][3], b[3][3], result[3][3];

    cout << "Enter elements of first matrix (3x3):" << endl;
    inputArray(a);
    cout << "Enter elements of second matrix (3x3):" << endl;
    inputArray(b);

    addMatrices(a, b, result);
    return 0;
}

void inputArray(int arr[3][3])
{
    for(int i=0; i<3; i++)
    {
        for(int j=0; j<3; j++)
        {
            cout << "Enter element [" << i << "][" << j << "]: ";
            cin >> arr[i][j];
        }
    }
}

void addMatrices(int a[3][3], int b[3][3], int result[3][3])
{
    for(int i=0; i<3; i++)
    {
        for(int j=0; j<3; j++)
        {
            result[i][j] = a[i][j] + b[i][j];
        }
    }
    cout << "Resultant matrix after addition:" << endl;
    for(int i=0; i<3; i++)
    {
        for(int j=0; j<3; j++)
        {
            cout << result[i][j] << " ";
        }
        cout << endl;
    }
}