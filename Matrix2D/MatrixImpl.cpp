#include"Matrix.h"
Matrix::Matrix()
{
	m_rows = 0;
	m_cols = 0;
	m_ptr = nullptr;
}
Matrix::Matrix(int n)
{
	m_rows = m_cols = n;
	m_ptr = new int*[m_rows];
	for (int i = 0; i < m_cols; i++)
	{
		m_ptr[i] = new int[m_cols] {0};
	}
}

Matrix::~Matrix()
{
	if (m_ptr)
	{
		for (int i = 0; i < m_rows; i++)
		{
			delete[] m_ptr[i];
		}
		delete[] m_ptr;
	}
}

Matrix::Matrix(const Matrix& source)
{
	m_rows = source.m_rows;
	m_cols = source.m_cols;
	if (!source.m_ptr)
	{
		m_ptr = nullptr;
		return;
	}
	m_ptr = new int* [m_rows];
	for (int i = 0; i < m_rows; i++)
	{
		m_ptr[i] = new int[m_cols];
	}
	// copy elements from original array
	for (int i = 0; i < m_rows; i++)
	{
		for (int j = 0; j < m_cols; j++)
		{
			m_ptr[i][j] = source.m_ptr[i][j];
		}
	}
}

Matrix& Matrix::operator=(const Matrix& source)
{
	//if (this != &source)
	//{
	//	
	//	if (m_ptr)
	//	{
	//		for (int i = 0; i < m_rows; i++)
	//		{
	//			delete[] m_ptr[i];
	//		}
	//		delete[] m_ptr;
	//	}

	//	m_rows = source.m_rows;
	//	m_cols = source.m_cols;
	//	if (!source.m_ptr)
	//	{
	//		m_ptr = nullptr;
	//		return *this;
	//	}
	//	m_ptr = new int* [m_rows];
	//	for (int i = 0; i < m_rows; i++)
	//	{
	//		m_ptr[i] = new int[m_cols];
	//	}
	//	// copy elements from original array
	//	for (int i = 0; i < m_rows; i++)
	//	{
	//		for (int j = 0; j < m_cols; j++)
	//		{
	//			m_ptr[i][j] = source.m_ptr[i][j];
	//		}
	//	}
	//}
	Matrix temp(source);
	std::swap(m_rows, temp.m_rows);
	std::swap(m_cols, temp.m_cols);
	std::swap(m_ptr, temp.m_ptr);
	return *this;
}

Matrix::Matrix(Matrix&& other) noexcept
{
	m_rows = other.m_rows;
	m_cols = other.m_cols;
	m_ptr = other.m_ptr;

	other.m_cols = 0;
	other.m_ptr = 0;
	other.m_rows = 0;
}

Matrix& Matrix::operator=(Matrix&& other) noexcept
{
	
	if (this == &other)
		return *this;
	if (m_ptr)
	{
		for (int i = 0; i < m_rows; i++)
		{
			delete[] m_ptr[i];
		}
		delete[] m_ptr;
	}
	/*
	m_rows = other.m_rows;
	m_cols = other.m_cols;
	m_ptr = other.m_ptr;

	other.m_cols = 0;
	other.m_ptr = 0;
	other.m_rows = 0;
	*/

	std::swap(m_rows, other.m_rows);
	std::swap(m_cols, other.m_cols);
	std::swap(m_ptr, other.m_ptr);
	return *this;
}


