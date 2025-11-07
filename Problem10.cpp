#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cout << "Enter the size of the square matrix (n x n): ";
    cin >> n;

    if (n <= 0) {
        cout << "Matrix size must be positive." << endl;
        return 0;
    }

    vector<vector<int>> matrix(n, vector<int>(n));

    cout << "Enter the elements of the matrix:" << endl;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> matrix[i][j];
        }
    }

    int magicSum = 0;
    for (int j = 0; j < n; j++) {
        magicSum += matrix[0][j];
    }

    bool isMagic = true;

    for (int i = 1; i < n; i++) {
        int rowSum = 0;
        for (int j = 0; j < n; j++) {
            rowSum += matrix[i][j];
        }
        if (rowSum != magicSum) {
            isMagic = false;
            break;
        }
    }

    if (isMagic) {
        for (int j = 0; j < n; j++) {
            int colSum = 0;
            for (int i = 0; i < n; i++) {
                colSum += matrix[i][j];
            }
            if (colSum != magicSum) {
                isMagic = false;
                break;
            }
        }
    }

    if (isMagic) {
        int diag1 = 0, diag2 = 0;
        for (int i = 0; i < n; i++) {
            diag1 += matrix[i][i];
            diag2 += matrix[i][n - 1 - i];
        }
        if (diag1 != magicSum || diag2 != magicSum) {
            isMagic = false;
        }
    }

    if (isMagic)
        cout << "The matrix is a magic square" << endl;
    else
        cout << "The matrix is not a magic square" << endl;

    return 0;
}
