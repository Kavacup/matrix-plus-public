#include <stdexcept>

#include "../s21_matrix_oop.h"

S21Matrix S21Matrix::InverseMatrix() const {
  if (rows_ != cols_) throw std::logic_error("Matrix is not square");
  double det = Determinant();
  if (det == 0) throw std::runtime_error("Determinant is 0");
  S21Matrix result = CalcComplements();
  result = result.Transpose();  // adjoint
  result.MulNumber(1 / det);
  return result;
}