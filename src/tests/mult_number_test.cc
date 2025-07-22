#include <gtest/gtest.h>

#include "../s21_matrix_oop.h"

void test_mult_number_ok(int i, int j, double num) {
  S21Matrix m1(i, j);
  S21Matrix m2(i, j);

  for (int ii = 0; ii < i; ii++) {
    for (int jj = 0; jj < j; jj++) {
      m1(ii, jj) = ii + jj;
      m2(ii, jj) = num * (ii + jj);
    }
  }

  m1.MulNumber(num);
  EXPECT_TRUE(m1.EqMatrix(m2));
}

void test_mult_number_op_ok(int i, int j, double num) {
  S21Matrix m1(i, j);
  S21Matrix m2(i, j);

  for (int ii = 0; ii < i; ii++) {
    for (int jj = 0; jj < j; jj++) {
      m1(ii, jj) = ii + jj;
      m2(ii, jj) = num * (ii + jj);
    }
  }

  S21Matrix m3 = m1 * num;
  EXPECT_TRUE(m3.EqMatrix(m2));
}

void test_mult_number_assign_ok(int i, int j, double num) {
  S21Matrix m1(i, j);
  S21Matrix m2(i, j);

  for (int ii = 0; ii < i; ii++) {
    for (int jj = 0; jj < j; jj++) {
      m1(ii, jj) = ii + jj;
      m2(ii, jj) = num * (ii + jj);
    }
  }

  m1 *= num;
  EXPECT_TRUE(m1.EqMatrix(m2));
}

TEST(MultNum, test1) { test_mult_number_ok(6, 10, 1); }

TEST(MultNum, test2) { test_mult_number_ok(60, 12, 0); }

TEST(MultNum, test3) { test_mult_number_ok(6, 7, -6.712); }

TEST(MultNumOp, test1) { test_mult_number_op_ok(6, 10, 1); }

TEST(MultNumOp, test2) { test_mult_number_op_ok(60, 12, 0); }

TEST(MultNumOp, test3) { test_mult_number_op_ok(6, 7, -6.712); }

TEST(MultNumAssign, test1) { test_mult_number_assign_ok(6, 10, 1); }

TEST(MultNumAssign, test2) { test_mult_number_assign_ok(60, 12, 0); }

TEST(MultNumAssign, test3) { test_mult_number_assign_ok(6, 7, -6.712); }