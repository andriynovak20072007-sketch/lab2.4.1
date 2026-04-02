//////////////////////////////////////////////////////////////////////////////
// Matrix.cpp
// פאיכ נואכ³חאצ³¿ – נואכ³חאצ³ÿ לועמה³ג ךכאסף

#include "Matrix.h"
#include <sstream>
#include <cmath>
using namespace std;

Matrix::Matrix()
{
    size = 2;
    for (int i = 0; i < MAX_SIZE; i++)
        for (int j = 0; j < MAX_SIZE; j++)
            data[i][j] = 0;
}

Matrix::Matrix(int size)
{
    Init(size);
}

Matrix::Matrix(int size, int arr[5][5])
{
    Init(size, arr);
}

Matrix::Matrix(const Matrix& m)
{
    this->size = m.size;
    for (int i = 0; i < MAX_SIZE; i++)
        for (int j = 0; j < MAX_SIZE; j++)
            this->data[i][j] = m.data[i][j];
}

Matrix::Matrix(string str)
{
    for (int i = 0; i < MAX_SIZE; i++)
        for (int j = 0; j < MAX_SIZE; j++)
            data[i][j] = 0;

    stringstream ss(str);
    ss >> size;

    if (size < 1 || size > MAX_SIZE)
        size = 2;

    for (int i = 0; i < size; i++)
        for (int j = 0; j < size; j++)
            ss >> data[i][j];
}

int Matrix::getSize() const
{
    return size;
}

int Matrix::getElement(int i, int j) const
{
    if (i >= 0 && i < size && j >= 0 && j < size)
        return data[i][j];

    cerr << "Index out of range!" << endl;
    return 0;
}

void Matrix::setSize(int value)
{
    if (value >= 1 && value <= MAX_SIZE)
        size = value;
    else
        cerr << "Incorrect matrix size!" << endl;
}

void Matrix::setElement(int i, int j, int value)
{
    if (i >= 0 && i < size && j >= 0 && j < size)
        data[i][j] = value;
    else
        cerr << "Index out of range!" << endl;
}

void Matrix::Init(int size)
{
    setSize(size);
    for (int i = 0; i < MAX_SIZE; i++)
        for (int j = 0; j < MAX_SIZE; j++)
            data[i][j] = 0;
}

void Matrix::Init(int size, int arr[5][5])
{
    setSize(size);
    for (int i = 0; i < MAX_SIZE; i++)
        for (int j = 0; j < MAX_SIZE; j++)
            data[i][j] = 0;

    for (int i = 0; i < this->size; i++)
        for (int j = 0; j < this->size; j++)
            data[i][j] = arr[i][j];
}

void Matrix::Read()
{
    cout << "Enter matrix size: ";
    cin >> size;
    if (size < 1 || size > MAX_SIZE)
    {
        cerr << "Incorrect matrix size! Set to 2." << endl;
        size = 2;
    }

    cout << "Enter matrix elements:" << endl;
    for (int i = 0; i < size; i++)
        for (int j = 0; j < size; j++)
        {
            cout << "data[" << i << "][" << j << "] = ";
            cin >> data[i][j];
        }

    for (int i = size; i < MAX_SIZE; i++)
        for (int j = size; j < MAX_SIZE; j++)
            data[i][j] = 0;
}

void Matrix::Display() const
{
    for (int i = 0; i < size; i++)
    {
        for (int j = 0; j < size; j++)
            cout << data[i][j] << "\t";
        cout << endl;
    }
}

int Matrix::MinElement() const
{
    int minVal = data[0][0];
    for (int i = 0; i < size; i++)
        for (int j = 0; j < size; j++)
            if (data[i][j] < minVal)
                minVal = data[i][j];
    return minVal;
}

int Matrix::MaxElement() const
{
    int maxVal = data[0][0];
    for (int i = 0; i < size; i++)
        for (int j = 0; j < size; j++)
            if (data[i][j] > maxVal)
                maxVal = data[i][j];
    return maxVal;
}

int Matrix::Norm() const
{
    return abs(MaxElement() - MinElement());
}

Matrix& Matrix::operator = (const Matrix& m)
{
    if (this != &m)
    {
        size = m.size;
        for (int i = 0; i < MAX_SIZE; i++)
            for (int j = 0; j < MAX_SIZE; j++)
                data[i][j] = m.data[i][j];
    }
    return *this;
}

int* Matrix::operator [] (int index)
{
    if (index >= 0 && index < size)
        return data[index];

    cerr << "Index out of range!" << endl;
    return data[0];
}

const int* Matrix::operator [] (int index) const
{
    if (index >= 0 && index < size)
        return data[index];

    cerr << "Index out of range!" << endl;
    return data[0];
}

Matrix& Matrix::operator ++ ()
{
    for (int i = 0; i < size; i++)
        for (int j = 0; j < size; j++)
            ++data[i][j];
    return *this;
}

Matrix& Matrix::operator -- ()
{
    for (int i = 0; i < size; i++)
        for (int j = 0; j < size; j++)
            --data[i][j];
    return *this;
}

Matrix Matrix::operator ++ (int)
{
    Matrix t(*this);
    for (int i = 0; i < size; i++)
        for (int j = 0; j < size; j++)
            data[i][j]++;
    return t;
}

Matrix Matrix::operator -- (int)
{
    Matrix t(*this);
    for (int i = 0; i < size; i++)
        for (int j = 0; j < size; j++)
            data[i][j]--;
    return t;
}

Matrix::operator string() const
{
    stringstream ss;
    ss << "size = " << size << endl;
    for (int i = 0; i < size; i++)
    {
        for (int j = 0; j < size; j++)
            ss << data[i][j] << "\t";
        ss << endl;
    }
    return ss.str();
}

Matrix operator - (const Matrix& a, const Matrix& b)
{
    if (a.size != b.size)
    {
        cerr << "Matrices must have the same size!" << endl;
        return a;
    }

    Matrix t(a.size);
    for (int i = 0; i < a.size; i++)
        for (int j = 0; j < a.size; j++)
            t.data[i][j] = a.data[i][j] - b.data[i][j];

    return t;
}

bool operator == (const Matrix& l, const Matrix& r)
{
    if (l.size != r.size)
        return false;

    for (int i = 0; i < l.size; i++)
        for (int j = 0; j < l.size; j++)
            if (l.data[i][j] != r.data[i][j])
                return false;

    return true;
}

bool operator != (const Matrix& l, const Matrix& r)
{
    return !(l == r);
}

bool operator < (const Matrix& l, const Matrix& r)
{
    return l.Norm() < r.Norm();
}

bool operator > (const Matrix& l, const Matrix& r)
{
    return l.Norm() > r.Norm();
}

bool operator <= (const Matrix& l, const Matrix& r)
{
    return l.Norm() <= r.Norm();
}

bool operator >= (const Matrix& l, const Matrix& r)
{
    return l.Norm() >= r.Norm();
}

ostream& operator << (ostream& out, const Matrix& m)
{
    out << string(m);
    return out;
}

istream& operator >> (istream& in, Matrix& m)
{
    cout << "Enter matrix size: ";
    in >> m.size;

    if (m.size < 1 || m.size > Matrix::MAX_SIZE)
    {
        cerr << "Incorrect matrix size! Set to 2." << endl;
        m.size = 2;
    }

    cout << "Enter matrix elements:" << endl;
    for (int i = 0; i < m.size; i++)
        for (int j = 0; j < m.size; j++)
        {
            cout << "data[" << i << "][" << j << "] = ";
            in >> m.data[i][j];
        }

    for (int i = m.size; i < Matrix::MAX_SIZE; i++)
        for (int j = m.size; j < Matrix::MAX_SIZE; j++)
            m.data[i][j] = 0;

    return in;
}
