#include <iostream>
#include <iomanip>

using namespace std;

void inputMatrix(double mat[3][3]);
void printMatrix(const double mat[3][3]);
bool findInverse(const double mat[3][3], double inv[3][3]);

int main() {
    double matrix[3][3], inverse[3][3];
    
    inputMatrix(matrix);
    
    cout << "\nOriginal Matrix:" << endl;
    printMatrix(matrix);
    
    if (findInverse(matrix, inverse)) {
        cout << "\nInverse Matrix:" << endl;
        printMatrix(inverse);
    } else {
        cout << "\nInverse does not exist (Determinant is 0)." << endl;
    }
    
    return 0;
}

void inputMatrix(double mat[3][3]) {
    cout << "Enter elements of the 3x3 matrix:" << endl;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << "Enter element [" << i + 1 << "][" << j + 1 << "]: ";
            cin >> mat[i][j];
        }
    }
}

void printMatrix(const double mat[3][3]) {
    cout << fixed << setprecision(2); 
    
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << setw(8) << mat[i][j] << " ";
        }
        cout << endl;
    }
}

bool findInverse(const double mat[3][3], double inv[3][3]) {
    double det = 0;
    
    for (int j = 0; j < 3; j++) {
        det += mat[0][j] * (mat[1][(j + 1) % 3] * mat[2][(j + 2) % 3] - 
                            mat[1][(j + 2) % 3] * mat[2][(j + 1) % 3]);
    }
    
    if (det == 0) {
        return false;
    }
    
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            inv[i][j] = ((mat[(j + 1) % 3][(i + 1) % 3] * mat[(j + 2) % 3][(i + 2) % 3]) - 
                         (mat[(j + 1) % 3][(i + 2) % 3] * mat[(j + 2) % 3][(i + 1) % 3])) / det;
        }
    }
    
    return true;
}
