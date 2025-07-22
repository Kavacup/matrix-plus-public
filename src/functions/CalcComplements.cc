#include <stdexcept>

#include "../s21_matrix_oop.h"

S21Matrix S21Matrix::CalcComplements() const {
  if (rows_ != cols_) throw std::logic_error("Matrix is not square");
  S21Matrix result(rows_, cols_);
  if (rows_ == 1) {
    result(0, 0) = 1;
  } else {
    for (int i = 0; i < rows_; i++) {
      for (int j = 0; j < cols_; j++) {
        S21Matrix minor_matrix = MakeMinorMatrix(i, j);
        double minor = minor_matrix.Determinant();
        if ((i + j) % 2 == 1) minor *= -1;
        result.matrix_[i][j] = minor;
      }
    }
  }
  return result;
}