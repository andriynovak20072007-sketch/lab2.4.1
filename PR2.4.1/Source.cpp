//////////////////////////////////////////////////////////////////////////////
// Source.cpp
// головний файл проекту – функція main

#include <iostream>
#include "Matrix.h"
using namespace std;

int menu()
{
    int i;
    cout << endl;
    cout << "Enter your choice:" << endl << endl;
    cout << " 1 - input matrix A" << endl;
    cout << " 2 - print matrix A" << endl;
    cout << " 3 - input matrix B" << endl;
    cout << " 4 - print matrix B" << endl;
    cout << " 5 - subtract matrices (C = A - B)" << endl;
    cout << " 6 - compare matrices" << endl;
    cout << " 7 - norm of matrix A" << endl;
    cout << " 8 - prefix ++A" << endl;
    cout << " 9 - postfix A++" << endl;
    cout << "10 - prefix --A" << endl;
    cout << "11 - postfix A--" << endl;
    cout << "12 - show A as string" << endl;
    cout << "13 - show element A[i][j]" << endl;
    cout << "14 - show array of objects" << endl;
    cout << "15 - show class size" << endl;
    cout << " 0 - exit" << endl << endl;
    cin >> i;
    return i;
}

#pragma pack(push, 1)
class PackedMatrixDemo
{
    int size;
    int data[Matrix::MAX_SIZE][Matrix::MAX_SIZE];
};
#pragma pack(pop)

class UsualMatrixDemo
{
    int size;
    int data[Matrix::MAX_SIZE][Matrix::MAX_SIZE];
};

int main()
{
    Matrix A;
    Matrix B;
    Matrix C;

    int initArr[Matrix::MAX_SIZE][Matrix::MAX_SIZE] = {
        {1, 2, 3, 0, 0},
        {4, 5, 6, 0, 0},
        {7, 8, 9, 0, 0},
        {0, 0, 0, 0, 0},
        {0, 0, 0, 0, 0}
    };

    Matrix D(3, initArr);      // конструктор ініціалізації
    Matrix E(D);               // конструктор копіювання
    Matrix arrObj[3];          // масив об'єктів

    cout << "Demonstration of constructors:" << endl;
    cout << "Matrix D (init constructor):" << endl;
    cout << D << endl;

    cout << "Matrix E (copy constructor):" << endl;
    cout << E << endl;

    int i, row, col;
    do
        switch (i = menu())
        {
        case 1:
            cin >> A;
            break;
        case 2:
            cout << "Matrix A:" << endl;
            cout << A << endl;
            break;
        case 3:
            cin >> B;
            break;
        case 4:
            cout << "Matrix B:" << endl;
            cout << B << endl;
            break;
        case 5:
            C = A - B;
            cout << "Matrix C = A - B:" << endl;
            cout << C << endl;
            break;
        case 6:
            cout << "A == B : " << (A == B ? "true" : "false") << endl;
            cout << "A != B : " << (A != B ? "true" : "false") << endl;
            cout << "A <  B : " << (A < B ? "true" : "false") << endl;
            cout << "A >  B : " << (A > B ? "true" : "false") << endl;
            cout << "A <= B : " << (A <= B ? "true" : "false") << endl;
            cout << "A >= B : " << (A >= B ? "true" : "false") << endl;
            break;
        case 7:
            cout << "Norm of matrix A = " << A.Norm() << endl;
            break;
        case 8:
            ++A;
            cout << "After ++A:" << endl;
            cout << A << endl;
            break;
        case 9:
            A++;
            cout << "After A++:" << endl;
            cout << A << endl;
            break;
        case 10:
            --A;
            cout << "After --A:" << endl;
            cout << A << endl;
            break;
        case 11:
            A--;
            cout << "After A--:" << endl;
            cout << A << endl;
            break;
        case 12:
            cout << "Matrix A as string:" << endl;
            cout << string(A) << endl;
            break;
        case 13:
            cout << "Enter row and column: ";
            cin >> row >> col;
            cout << "A[" << row << "][" << col << "] = " << A[row][col] << endl;
            break;
        case 14:
            arrObj[0] = A;
            arrObj[1] = B;
            arrObj[2] = D;

            cout << "Array of objects:" << endl;
            for (int k = 0; k < 3; k++)
            {
                cout << "arrObj[" << k << "]:" << endl;
                cout << arrObj[k] << endl;
            }
            break;
        case 15:
            cout << "Size of class without #pragma pack(1): "
                << sizeof(UsualMatrixDemo) << " bytes" << endl;
            cout << "Size of class with #pragma pack(1): "
                << sizeof(PackedMatrixDemo) << " bytes" << endl;
            break;
        case 0:
            break;
        default:
            cout << "Incorrect value!" << endl << endl;
        }
    while (i != 0);

    return 0;
}