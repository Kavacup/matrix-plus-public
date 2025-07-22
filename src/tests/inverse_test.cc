#include <gtest/gtest.h>

#include "../s21_matrix_oop.h"

TEST(Inverse, test1) {
  S21Matrix m1(1, 1);
  m1(0, 0) = 7;
  S21Matrix m2(1, 1);
  m2(0, 0) = 1.0 / 7;
  S21Matrix m3 = m1.InverseMatrix();
  EXPECT_TRUE(m3.EqMatrix(m2));
}

TEST(Inverse, test2) {
  S21Matrix m1(2, 2);
  m1(0, 0) = 1;
  m1(0, 1) = 0;
  m1(1, 0) = 0;
  m1(1, 1) = 1;
  S21Matrix m2(2, 2);
  m2(0, 0) = 1;
  m2(0, 1) = 0;
  m2(1, 0) = 0;
  m2(1, 1) = 1;
  S21Matrix m3 = m1.InverseMatrix();
  EXPECT_TRUE(m3.EqMatrix(m2));
}

TEST(Inverse, test3) {
  S21Matrix m1(3, 3);
  m1(0, 0) = 6;
  m1(0, 1) = 2;
  m1(0, 2) = 1;
  m1(1, 0) = -8;
  m1(1, 1) = 1;
  m1(1, 2) = 9.5;
  m1(2, 0) = 7;
  m1(2, 1) = -4;
  m1(2, 2) = 4;

  S21Matrix m2(3, 3);
  m2(0, 0) = 7.0 / 79;
  m2(0, 1) = -2.0 / 79;
  m2(0, 2) = 3.0 / 79;
  m2(1, 0) = 197.0 / 948;
  m2(1, 1) = 17.0 / 474;
  m2(1, 2) = -65.0 / 474;
  m2(2, 0) = 25.0 / 474;
  m2(2, 1) = 19.0 / 237;
  m2(2, 2) = 11.0 / 237;

  S21Matrix m3 = m1.InverseMatrix();
  EXPECT_EQ(m3.GetRows(), m2.GetRows());
  EXPECT_EQ(m3.GetCols(), m2.GetCols());
  for (int i = 0; i < m3.GetRows(); i++) {
    for (int j = 0; j < m3.GetCols(); j++) {
      EXPECT_NEAR(m3(i, j), m2(i, j), 1e-6);
    }
  }
}

TEST(Inverse, test4) {
  S21Matrix m1(2, 5);
  EXPECT_THROW(m1.InverseMatrix(), std::logic_error);
}

TEST(Inverse, test5) {
  S21Matrix m1(2, 2);
  m1(0, 0) = 1;
  m1(0, 1) = 2;
  m1(1, 0) = 2;
  m1(1, 1) = 4;

  EXPECT_THROW(m1.InverseMatrix(), std::runtime_error);
}