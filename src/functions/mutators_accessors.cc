#include <stdexcept>

#include "../s21_matrix_oop.h"

int S21Matrix::GetRows() const { return rows_; }

int S21Matrix::GetCols() const { return cols_; }

void S21Matrix::SetRows(int rows) {
  if (rows < 1) throw std::invalid_argument("Incorrect input");

  double **new_matrix = new double *[rows];
  for (int i = 0; i < rows; i++) {
    new_matrix[i] = new double[cols_];
    for (int j = 0; j < cols_; j++) {
      new_matrix[i][j] = 0;
    }
  }

  for (int i = 0; i < rows; i++) {
    for (int j = 0; j < cols_; j++) {
      new_matrix[i][j] = matrix_[i][j];
    }
  }

  for (int i = 0; i < rows_; i++) {
    delete[] matrix_[i];
  }
  delete[] matrix_;

  rows_ = rows;
  matrix_ = new_matrix;
}

void S21Matrix::SetCols(int cols) {
  if (cols < 1) throw std::invalid_argument("Incorrect input");

  double **new_matrix = new double *[rows_];
  for (int i = 0; i < rows_; i++) {
    new_matrix[i] = new double[cols];
    for (int j = 0; j < cols; j++) {
      new_matrix[i][j] = 0;
    }
  }

  for (int i = 0; i < rows_; i++) {
    for (int j = 0; j < cols; j++) {
      new_matrix[i][j] = matrix_[i][j];
    }
  }

  for (int i = 0; i < rows_; i++) {
    delete[] matrix_[i];
  }
  delete[] matrix_;

  cols_ = cols;
  matrix_ = new_matrix;
}

double &S21Matrix::operator()(int i, int j) {
  if (i < 0 || i >= rows_ || j < 0 || j >= cols_) {
    throw std::out_of_range("Incorrect input, index is out of range");
  }
  return matrix_[i][j];
}