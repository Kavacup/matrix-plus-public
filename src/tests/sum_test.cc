#include <gtest/gtest.h>

#include "../s21_matrix_oop.h"

void test_sum_op_ok(int i, int j) {
  S21Matrix m1(i, j);
  S21Matrix m2(i, j);
  S21Matrix m3(i, j);

  for (int ii = 0; ii < i; ii++) {
    for (int jj = 0; jj < j; jj++) {
      m1(ii, jj) = ii;
      m2(ii, jj) = jj;
      m3(ii, jj) = ii + jj;
    }
  }

  S21Matrix m4 = m1 + m2;
  EXPECT_EQ(m4.GetRows(), m3.GetRows());
  EXPECT_EQ(m4.GetCols(), m3.GetCols());
  EXPECT_TRUE(m4.EqMatrix(m3));
}

void test_sum_op_fail_sizes(int i1, int j1, int i2, int j2) {
  S21Matrix m1(i1, j1);
  S21Matrix m2(i2, j2);
  EXPECT_THROW(m1 + m2, std::logic_error);
}

void test_sum_ok(int i, int j) {
  S21Matrix m1(i, j);
  S21Matrix m2(i, j);
  S21Matrix m3(i, j);

  for (int ii = 0; ii < i; ii++) {
    for (int jj = 0; jj < j; jj++) {
      m1(ii, jj) = ii;
      m2(ii, jj) = jj;
      m3(ii, jj) = ii + jj;
    }
  }

  m1.SumMatrix(m2);
  EXPECT_TRUE(m1.EqMatrix(m3));
}

void test_sum_fail_sizes(int i1, int j1, int i2, int j2) {
  S21Matrix m1(i1, j1);
  S21Matrix m2(i2, j2);
  EXPECT_THROW(m1.SumMatrix(m2), std::logic_error);
}

void test_sum_assign_ok(int i, int j) {
  S21Matrix m1(i, j);
  S21Matrix m2(i, j);
  S21Matrix m3(i, j);

  for (int ii = 0; ii < i; ii++) {
    for (int jj = 0; jj < j; jj++) {
      m1(ii, jj) = ii;
      m2(ii, jj) = jj;
      m3(ii, jj) = ii + jj;
    }
  }

  m1 += m2;
  EXPECT_TRUE(m1.EqMatrix(m3));
}

void test_sum_assign_fail_sizes(int i1, int j1, int i2, int j2) {
  S21Matrix m1(i1, j1);
  S21Matrix m2(i2, j2);
  EXPECT_THROW(m1 += m2, std::logic_error);
}

TEST(SumMatrix, valid1) { test_sum_ok(1, 1); }

TEST(SumMatrix, valid2) { test_sum_ok(1, 2); }

TEST(SumMatrix, valid3) { test_sum_ok(30, 34); }

TEST(SumMatrix, invalid1) { test_sum_fail_sizes(2, 3, 7, 1); }

TEST(SumMatrix, invalid2) { test_sum_fail_sizes(30, 34, 30, 4); }

TEST(SumMatrix, invalid3) { test_sum_fail_sizes(10, 7, 1, 1); }

TEST(SumOp, valid1) { test_sum_op_ok(1, 1); }

TEST(SumOp, valid2) { test_sum_op_ok(1, 2); }

TEST(SumOp, valid3) { test_sum_op_ok(30, 34); }

TEST(SumOp, invalid1) { test_sum_op_fail_sizes(2, 3, 7, 1); }

TEST(SumOp, invalid2) { test_sum_op_fail_sizes(30, 34, 30, 4); }

TEST(SumOp, invalid3) { test_sum_op_fail_sizes(10, 7, 1, 1); }

TEST(SumAssign, valid1) { test_sum_assign_ok(1, 1); }

TEST(SumAssign, valid2) { test_sum_assign_ok(1, 2); }

TEST(SumAssign, valid3) { test_sum_assign_ok(30, 34); }

TEST(SumAssign, invalid1) { test_sum_assign_fail_sizes(2, 3, 7, 1); }

TEST(SumAssign, invalid2) { test_sum_assign_fail_sizes(30, 34, 30, 4); }

TEST(SumAssign, invalid3) { test_sum_assign_fail_sizes(10, 7, 1, 1); }