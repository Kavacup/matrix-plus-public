#include <stdexcept>

#include "../s21_matrix_oop.h"

S21Matrix S21Matrix::MakeMinorMatrix(int i, int j) const {
  S21Matrix result(rows_ - 1, cols_ - 1);
  for (int k = 0, ii = 0; k < rows_; k++) {
    if (k == i) continue;
    for (int l = 0, jj = 0; l < cols_; l++) {
      if (l == j) continue;
      result.matrix_[ii][jj] = matrix_[k][l];
      jj++;
    }
    ii++;
  }
  return result;
}