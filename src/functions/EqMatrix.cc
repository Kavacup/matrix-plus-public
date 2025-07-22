#include <stdexcept>

#include "../s21_matrix_oop.h"

bool S21Matrix::EqMatrix(const S21Matrix &other) const {
  bool result = true;
  if (rows_ != other.rows_ || cols_ != other.cols_) result = false;
  for (int i = 0; i < rows_ && result; i++) {
    for (int j = 0; j < cols_ && result; j++) {
      if (matrix_[i][j] != other.matrix_[i][j]) result = false;
    }
  }
  return result;
}

bool S21Matrix::operator==(const S21Matrix &other) const {
  return EqMatrix(other);
}