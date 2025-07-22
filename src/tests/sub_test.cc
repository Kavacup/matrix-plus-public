#include <gtest/gtest.h>

#include "../s21_matrix_oop.h"

void test_sub_op_ok(int i, int j) {
  S21Matrix m1(i, j);
  S21Matrix m2(i, j);
  S21Matrix m3(i, j);

  for (int ii = 0; ii < i; ii++) {
    for (int jj = 0; jj < j; jj++) {
      m1(ii, jj) = ii;
      m2(ii, jj) = jj;
      m3(ii, jj) = ii - jj;
    }
  }

  S21Matrix m4 = m1 - m2;
  EXPECT_EQ(m4.GetRows(), m3.GetRows());
  EXPECT_EQ(m4.GetCols(), m3.GetCols());
  EXPECT_TRUE(m4.EqMatrix(m3));
}

void test_sub_op_fail_sizes(int i1, int j1, int i2, int j2) {
  S21Matrix m1(i1, j1);
  S21Matrix m2(i2, j2);
  EXPECT_THROW(m1 - m2, std::logic_error);
}

void test_sub_ok(int i, int j) {
  S21Matrix m1(i, j);
  S21Matrix m2(i, j);
  S21Matrix m3(i, j);

  for (int ii = 0; ii < i; ii++) {
    for (int jj = 0; jj < j; jj++) {
      m1(ii, jj) = ii;
      m2(ii, jj) = jj;
      m3(ii, jj) = ii - jj;
    }
  }

  m1.SubMatrix(m2);
  EXPECT_TRUE(m1.EqMatrix(m3));
}

void test_sub_fail_sizes(int i1, int j1, int i2, int j2) {
  S21Matrix m1(i1, j1);
  S21Matrix m2(i2, j2);
  EXPECT_THROW(m1.SubMatrix(m2), std::logic_error);
}

void test_sub_assign_ok(int i, int j) {
  S21Matrix m1(i, j);
  S21Matrix m2(i, j);
  S21Matrix m3(i, j);

  for (int ii = 0; ii < i; ii++) {
    for (int jj = 0; jj < j; jj++) {
      m1(ii, jj) = ii;
      m2(ii, jj) = jj;
      m3(ii, jj) = ii - jj;
    }
  }

  m1 -= m2;
  EXPECT_TRUE(m1.EqMatrix(m3));
}

void test_sub_assign_fail_sizes(int i1, int j1, int i2, int j2) {
  S21Matrix m1(i1, j1);
  S21Matrix m2(i2, j2);
  EXPECT_THROW(m1 -= m2, std::logic_error);
}

TEST(SubMatrix, valid1) { test_sub_ok(1, 1); }

TEST(SubMatrix, valid2) { test_sub_ok(1, 2); }

TEST(SubMatrix, valid3) { test_sub_ok(30, 34); }

TEST(SubMatrix, invalid1) { test_sub_fail_sizes(2, 3, 7, 1); }

TEST(SubMatrix, invalid2) { test_sub_fail_sizes(30, 34, 30, 4); }

TEST(SubMatrix, invalid3) { test_sub_fail_sizes(10, 7, 1, 1); }

TEST(SubOp, valid1) { test_sub_op_ok(1, 1); }

TEST(SubOp, valid2) { test_sub_op_ok(1, 2); }

TEST(SubOp, valid3) { test_sub_op_ok(30, 34); }

TEST(SubOp, invalid1) { test_sub_op_fail_sizes(2, 3, 7, 1); }

TEST(SubOp, invalid2) { test_sub_op_fail_sizes(30, 34, 30, 4); }

TEST(SubOp, invalid3) { test_sub_op_fail_sizes(10, 7, 1, 1); }

TEST(SubAssign, valid1) { test_sub_assign_ok(1, 1); }

TEST(SubAssign, valid2) { test_sub_assign_ok(1, 2); }

TEST(SubAssign, valid3) { test_sub_assign_ok(30, 34); }

TEST(SubAssign, invalid1) { test_sub_assign_fail_sizes(2, 3, 7, 1); }

TEST(SubAssign, invalid2) { test_sub_assign_fail_sizes(30, 34, 30, 4); }

TEST(SubAssign, invalid3) { test_sub_assign_fail_sizes(10, 7, 1, 1); }