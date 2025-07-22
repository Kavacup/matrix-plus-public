#include <stdexcept>

#include "../s21_matrix_oop.h"

double S21Matrix::Determinant() const {
  if (rows_ != cols_) throw std::logic_error("Matrix is not square");
  double result;
  if (rows_ == 1) {
    result = matrix_[0][0];
  } else if (rows_ == 2) {
    result = matrix_[0][0] * matrix_[1][1];
    result -= matrix_[0][1] * matrix_[1][0];
  } else {
    result = DoLaplaceExpansion();
  }
  return result;
}