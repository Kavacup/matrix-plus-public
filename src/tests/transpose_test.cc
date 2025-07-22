#include <gtest/gtest.h>

#include "../s21_matrix_oop.h"

void test_transpose_ok(int i, int j) {
  S21Matrix m1(i, j);
  S21Matrix m2(j, i);

  for (int ii = 0; ii < i; ii++) {
    for (int jj = 0; jj < j; jj++) {
      m1(ii, jj) = ii + jj;
      m2(jj, ii) = ii + jj;
    }
  }

  S21Matrix m3 = m1.Transpose();
  EXPECT_EQ(m3.GetRows(), m2.GetRows());
  EXPECT_EQ(m3.GetCols(), m2.GetCols());
  EXPECT_TRUE(m3.EqMatrix(m2));
}

TEST(Transpose, test1) { test_transpose_ok(5, 5); }

TEST(Transpose, test2) { test_transpose_ok(10, 10); }

TEST(Transpose, test3) { test_transpose_ok(1, 10); }

TEST(Transpose, test4) { test_transpose_ok(10, 1); }

TEST(Transpose, test5) { test_transpose_ok(124, 87); }