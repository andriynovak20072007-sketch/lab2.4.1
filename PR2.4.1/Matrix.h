//////////////////////////////////////////////////////////////////////////////
// Matrix.h
// заголовний файл Ц визначенн€ класу

#pragma once
#include <iostream>
#include <string>
using namespace std;

class Matrix
{
private:
    int size; // фактичний розм≥р матриц≥ size x size
    int data[5][5]; // максимальний масив

public:
    static const int MAX_SIZE = 5; // максимально можливий розм≥р

    Matrix();
    Matrix(int);
    Matrix(int, int arr[5][5]);
    Matrix(const Matrix&);
    Matrix(string);

    int getSize() const;
    int getElement(int, int) const;

    void setSize(int);
    void setElement(int, int, int);

    void Init(int);
    void Init(int, int arr[5][5]);
    void Read();
    void Display() const;

    int Norm() const;
    int MinElement() const;
    int MaxElement() const;

    Matrix& operator = (const Matrix&);
    int* operator [] (int);
    const int* operator [] (int) const;

    Matrix& operator ++ ();
    Matrix& operator -- ();
    Matrix operator ++ (int);
    Matrix operator -- (int);

    operator string() const;

    friend Matrix operator - (const Matrix&, const Matrix&);

    friend bool operator == (const Matrix&, const Matrix&);
    friend bool operator != (const Matrix&, const Matrix&);
    friend bool operator <  (const Matrix&, const Matrix&);
    friend bool operator >  (const Matrix&, const Matrix&);
    friend bool operator <= (const Matrix&, const Matrix&);
    friend bool operator >= (const Matrix&, const Matrix&);

    friend ostream& operator << (ostream&, const Matrix&);
    friend istream& operator >> (istream&, Matrix&);
};

