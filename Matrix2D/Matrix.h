#pragma once
#include<memory>
#include<utility>
using namespace std;
class Matrix
{
public:
	Matrix();
	~Matrix();
	Matrix(int n);

	Matrix(const Matrix&);
	Matrix& operator=(const Matrix&);
	Matrix(Matrix&&) noexcept;
	Matrix& operator=(Matrix&&) noexcept;

private:
	int m_cols{ 0 };
	int m_rows{ 0 };
	int** m_ptr{nullptr};
};

