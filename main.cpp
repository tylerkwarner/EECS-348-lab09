#include "matrix.hpp"

int main(int argc, char* argv[]) {
    if (argc != 2) {
        std::cerr << "Usage: " << argv[0] << " <input_file>\n";
        return 1;
    }

    Matrix A, B;

    try {
        readMatrixFromFile(argv[1], A, B);
    } catch (const std::exception& e) {
        std::cerr << e.what() << '\n';
        return 1;
    }

    std::cout << "Matrix A:\n";
    printMatrix(A);
    std::cout << "\nMatrix B:\n";
    printMatrix(B);

    std::cout << "\nA + B:\n";
    printMatrix(addMatrices(A, B));

    std::cout << "\nA * B:\n";
    printMatrix(multiplyMatrices(A, B));

    std::cout << "\nSum of main diagonal (A): " << sumMainDiagonal(A) << '\n';
    std::cout << "Sum of secondary diagonal (A): " << sumSecondaryDiagonal(A) << '\n';

    std::cout << "\nSwap row 0 and 1 in A:\n";
    swapRows(A, 0, 1);
    printMatrix(A);

    std::cout << "\nSwap col 0 and 1 in B:\n";
    swapCols(B, 0, 1);
    printMatrix(B);

    std::cout << "\nUpdate A[1][1] = 99:\n";
    updateElement(A, 1, 1, 99);
    printMatrix(A);

    return 0;
}
