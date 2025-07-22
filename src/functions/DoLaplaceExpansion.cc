#include <stdexcept>

#include "../s21_matrix_oop.h"

double S21Matrix::DoLaplaceExpansion() const {
  double result = 0;
  for (int i = 0; i < rows_; i++) {
    S21Matrix minor_matrix = MakeMinorMatrix(i, 0);
    double minor = minor_matrix.Determinant();
    if (i % 2 == 1) minor *= -1;
    result += matrix_[i][0] * minor;
  }
  return result;
}