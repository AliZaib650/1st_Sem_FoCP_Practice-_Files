#include<iostream>
using namespace std;

void Transpose(int a[4][3], int transpose[3][4]);
int main()
{
    
    int a[4][3], transpose[3][4];

    cout << "Enter elements of matrix (4x3):" << endl;
    for(int i=0; i<4; i++)
    {
        for(int j=0; j<3; j++)
        {
            cout << "Enter element [" << i << "][" << j << "]: ";
            cin >> a[i][j];
        }
    }

    Transpose(a, transpose);
    cout << "Original matrix (4x3):" << endl;
    for(int i=0; i<4; i++)
    {
        for(int j=0; j<3; j++)
        {
            cout << a[i][j] << " ";
        }
        cout << endl;
    }
    cout << "Transposed matrix (3x4):" << endl;
    for(int i=0; i<3; i++)
    {
        for(int j=0; j<4; j++)
        {
            cout << transpose[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}


void Transpose(int a[4][3], int transpose[3][4])
{
    for(int i=0; i<4; i++)
    {
        for(int j=0; j<3; j++)
        {
            transpose[j][i] = a[i][j];
        }
    }
}