#include <gtest/gtest.h>

#include "../s21_matrix_oop.h"

TEST(Determinant, OneByOne) {
  S21Matrix m1(1, 1);
  m1(0, 0) = 12;
  EXPECT_EQ(m1.Determinant(), 12);
  ;
}

TEST(Determinant, TwoByTwo) {
  S21Matrix m1(2, 2);
  m1(0, 0) = 12;
  m1(0, 1) = 7;
  m1(1, 0) = -9;
  m1(1, 1) = 0.5;
  EXPECT_EQ(m1.Determinant(), 69);
}

TEST(Determinant, ThreeByThree) {
  S21Matrix m1(3, 3);
  m1(0, 0) = 1;
  m1(0, 1) = 2;
  m1(0, 2) = 3;
  m1(1, 0) = 4;
  m1(1, 1) = 5;
  m1(1, 2) = 6;
  m1(2, 0) = 7;
  m1(2, 1) = 8;
  m1(2, 2) = 9;
  EXPECT_EQ(m1.Determinant(), 0.0);
}

TEST(Determinant, BigValues) {
  S21Matrix m1(3, 3);
  m1(0, 0) = 7;
  m1(0, 1) = 90;
  m1(0, 2) = 96;
  m1(1, 0) = 201;
  m1(1, 1) = 216;
  m1(1, 2) = 231;
  m1(2, 0) = 318;
  m1(2, 1) = 342;
  m1(2, 2) = 366;
  EXPECT_EQ(m1.Determinant(), -4158.0);
}

TEST(Determinant, NotSquare) {
  S21Matrix m1(2, 3);
  m1(0, 0) = -2.5;
  m1(0, 1) = 0.5;
  m1(0, 2) = 1.5;
  m1(1, 0) = -1;
  m1(1, 1) = 0;
  m1(1, 2) = 1;

  EXPECT_THROW(m1.Determinant(), std::logic_error);
}

TEST(Determinant, ThreeByThree2) {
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

  EXPECT_EQ(m1.Determinant(), 474);
}