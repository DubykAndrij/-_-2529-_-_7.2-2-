#include <iostream>
#include <iomanip>
#include <vector>
#include <algorithm>

void printRowRecursive(const std::vector<int>& row, int colIndex) {
    if (colIndex == row.size()) return;
    std::cout << std::setw(5) << row[colIndex];
    printRowRecursive(row, colIndex + 1);
}

void printMatrixRecursive(const std::vector<std::vector<int>>& matrix, int rowIndex) {
    if (rowIndex == matrix.size()) return;
    printRowRecursive(matrix[rowIndex], 0);
    std::cout << std::endl;
    printMatrixRecursive(matrix, rowIndex + 1);
}

void transposeColsRecursive(std::vector<std::vector<int>>& matrix, int row, int col) {
    if (col == matrix.size()) return;
    std::swap(matrix[row][col], matrix[col][row]);
    transposeColsRecursive(matrix, row, col + 1);
}

void transposeRowsRecursive(std::vector<std::vector<int>>& matrix, int row) {
    if (row == matrix.size()) return;
    transposeColsRecursive(matrix, row, row + 1);
    transposeRowsRecursive(matrix, row + 1);
}

int main() {
    const int n = 4;
    std::vector<std::vector<int>> matrix = {
        {11, 12, 13, 14},
        {21, 22, 23, 24},
        {31, 32, 33, 34},
        {41, 42, 43, 44}
    };

    std::cout << "Original Matrix (Recursive):" << std::endl;
    printMatrixRecursive(matrix, 0);

    transposeRowsRecursive(matrix, 0);

    std::cout << "\nTransposed Matrix (Recursive):" << std::endl;
    printMatrixRecursive(matrix, 0);

    return 0;
}