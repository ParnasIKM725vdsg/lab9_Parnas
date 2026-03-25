#include <iostream>
#include <iomanip>
#include <algorithm>

using namespace std;

const int N = 4;

void inputMatrix(int matrix[][N], int n) {
    cout << "Enter matrix elements " << n << "x" << n << ":" << endl;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << "matrix[" << i << "][" << j << "] = ";
            cin >> matrix[i][j];
        }
    }
}

void printMatrix(int matrix[][N], int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << setw(6) << matrix[i][j];
        }
        cout << endl;
    }
}

bool isSymmetric(int matrix[][N], int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < i; j++) {
            if (matrix[i][j] != matrix[j][i]) {
                return false;
            }
        }
    }
    return true;
}

void sortThirdRow(int matrix[][N], int n) {
    if (n >= 3) {
        sort(matrix[2], matrix[2] + n);
        cout << "\nThird row sorted in ascending order!" << endl;
    }
    else {
        cout << "\nMatrix is too small to sort the third row!" << endl;
    }
}

int main() {
    int matrix[N][N];
    int n;

    cout << "Enter matrix size (max " << N << "): ";
    cin >> n;

    if (n > N) {
        cout << "Matrix size exceeds maximum allowed (" << N << ")!" << endl;
        return 1;
    }

    inputMatrix(matrix, n);

    cout << "\nOriginal matrix:" << endl;
    printMatrix(matrix, n);

    if (isSymmetric(matrix, n)) {
        cout << "\nMatrix is symmetric with respect to the main diagonal!" << endl;
    }
    else {
        cout << "\nMatrix is NOT symmetric with respect to the main diagonal!" << endl;
    }

    sortThirdRow(matrix, n);

    cout << "\nMatrix after sorting the third row:" << endl;
    printMatrix(matrix, n);

    return 0;
}