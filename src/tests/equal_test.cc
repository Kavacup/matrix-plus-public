#include <gtest/gtest.h>

#include "../s21_matrix_oop.h"

void test_eq_ok(int i, int j) {
  S21Matrix m1(i, j);
  S21Matrix m2(i, j);

  for (int ii = 0; ii < i; ii++) {
    for (int jj = 0; jj < j; jj++) {
      m1(ii, jj) = ii + jj;
      m2(ii, jj) = ii + jj;
    }
  }

  ASSERT_EQ(m1.GetRows(), m2.GetRows());
  ASSERT_EQ(m1.GetCols(), m2.GetCols());
  EXPECT_TRUE(m1.EqMatrix(m2));
  EXPECT_TRUE(m2.EqMatrix(m1));
}

void test_eq_fail_values(int i, int j) {
  S21Matrix m1(i, j);
  S21Matrix m2(i, j);

  for (int ii = 0; ii < i; ii++) {
    for (int jj = 0; jj < j; jj++) {
      m1(ii, jj) = ii + jj;
      m2(ii, jj) = ii - jj;
    }
  }

  ASSERT_EQ(m1.GetRows(), m2.GetRows());
  ASSERT_EQ(m1.GetCols(), m2.GetCols());
  EXPECT_FALSE(m1.EqMatrix(m2));
  EXPECT_FALSE(m2.EqMatrix(m1));
}

void test_eq_fail_sizes(int i1, int j1, int i2, int j2) {
  S21Matrix m1(i1, j1);
  S21Matrix m2(i2, j2);

  EXPECT_FALSE(m1.EqMatrix(m2));
  EXPECT_FALSE(m2.EqMatrix(m1));
}

void test_eq_operator_ok(int i, int j) {
  S21Matrix m1(i, j);
  S21Matrix m2(i, j);

  for (int ii = 0; ii < i; ii++) {
    for (int jj = 0; jj < j; jj++) {
      m1(ii, jj) = ii + jj;
      m2(ii, jj) = ii + jj;
    }
  }

  ASSERT_EQ(m1.GetRows(), m2.GetRows());
  ASSERT_EQ(m1.GetCols(), m2.GetCols());
  EXPECT_TRUE(m1 == m2);
  EXPECT_TRUE(m2 == m1);
}

void test_eq_operator_fail_values(int i, int j) {
  S21Matrix m1(i, j);
  S21Matrix m2(i, j);

  for (int ii = 0; ii < i; ii++) {
    for (int jj = 0; jj < j; jj++) {
      m1(ii, jj) = ii + jj;
      m2(ii, jj) = ii - jj;
    }
  }

  ASSERT_EQ(m1.GetRows(), m2.GetRows());
  ASSERT_EQ(m1.GetCols(), m2.GetCols());
  EXPECT_FALSE(m1 == m2);
  EXPECT_FALSE(m2 == m1);
}

void test_eq_operator_fail_sizes(int i1, int j1, int i2, int j2) {
  S21Matrix m1(i1, j1);
  S21Matrix m2(i2, j2);

  EXPECT_FALSE(m1 == m2);
  EXPECT_FALSE(m2 == m1);
}

TEST(EqMatrix, diffValues1) { test_eq_fail_values(10, 10); }

TEST(EqMatrix, diffValues2) { test_eq_fail_values(100, 100); }

TEST(EqMatrix, diffValues3) { test_eq_fail_values(426, 123); }

TEST(EqMatrix, equal1) { test_eq_ok(10, 10); }

TEST(EqMatrix, equal2) { test_eq_ok(123, 426); }

TEST(EqMatrix, diffSizes1) { test_eq_fail_sizes(10, 10, 100, 100); }

TEST(EqMatrix, diffSizes2) { test_eq_fail_sizes(5, 7, 5, 9); }

TEST(EqOperator, diffValues1) { test_eq_operator_fail_values(10, 10); }

TEST(EqOperator, diffValues2) { test_eq_operator_fail_values(100, 100); }

TEST(EqOperator, diffValues3) { test_eq_operator_fail_values(426, 123); }

TEST(EqOperator, equal1) { test_eq_operator_ok(10, 10); }

TEST(EqOperator, equal2) { test_eq_operator_ok(123, 426); }

TEST(EqOperator, diffSizes1) { test_eq_operator_fail_sizes(10, 10, 100, 100); }

TEST(EqOperator, diffSizes2) { test_eq_operator_fail_sizes(5, 7, 5, 9); }