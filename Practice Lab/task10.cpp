#include <iostream>
#include <iomanip>

using namespace std;

void inputMatrix(double mat[3][3], const string& name);
void printMatrix(const double mat[3][3]);
void multiplyMatrices(const double matA[3][3], const double matB[3][3], double result[3][3]);

int main() {
    double matrixA[3][3], matrixB[3][3], product[3][3];

    inputMatrix(matrixA, "First");
    cout << endl;
    inputMatrix(matrixB, "Second");

    multiplyMatrices(matrixA, matrixB, product);

    cout << "\nFirst Matrix:" << endl;
    printMatrix(matrixA);

    cout << "\nSecond Matrix:" << endl;
    printMatrix(matrixB);

    cout << "\nProduct Matrix (A x B):" << endl;
    printMatrix(product);

    return 0;
}

void inputMatrix(double mat[3][3], const string& name) {
    cout << "Enter elements of the " << name << " 3x3 matrix:" << endl;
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

void multiplyMatrices(const double matA[3][3], const double matB[3][3], double result[3][3]) {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            result[i][j] = 0;
            for (int k = 0; k < 3; k++) {
                result[i][j] += matA[i][k] * matB[k][j];
            }
        }
    }
}
