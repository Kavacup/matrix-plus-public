#include <gtest/gtest.h>

#include "../s21_matrix_oop.h"

TEST(Complements, test1) {
  S21Matrix m1(2, 2);
  m1(0, 0) = 1;
  m1(0, 1) = 2;
  m1(1, 0) = 3;
  m1(1, 1) = 4;

  S21Matrix m2(2, 2);
  m2(0, 0) = 4;
  m2(0, 1) = -3;
  m2(1, 0) = -2;
  m2(1, 1) = 1;

  S21Matrix m3 = m1.CalcComplements();
  EXPECT_TRUE(m3.EqMatrix(m2));
}

TEST(Complements, test2) {
  S21Matrix m1(1, 1);
  m1(0, 0) = 7;

  S21Matrix m2(1, 1);
  m2(0, 0) = 1;

  S21Matrix m3 = m1.CalcComplements();
  EXPECT_TRUE(m3.EqMatrix(m2));
}

TEST(Complements, test3) {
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
  m2(0, 0) = 42;
  m2(0, 1) = 98.5;
  m2(0, 2) = 25;
  m2(1, 0) = -12;
  m2(1, 1) = 17;
  m2(1, 2) = 38;
  m2(2, 0) = 18;
  m2(2, 1) = -65;
  m2(2, 2) = 22;

  S21Matrix m3 = m1.CalcComplements();
  EXPECT_TRUE(m3.EqMatrix(m2));
}

TEST(Complements, test4) {
  S21Matrix m1(1, 5);
  EXPECT_THROW(m1.CalcComplements(), std::logic_error);
}
