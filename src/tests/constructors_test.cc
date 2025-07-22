#include <gtest/gtest.h>

#include "../s21_matrix_oop.h"

TEST(ConstructorParam, zeros) {
  EXPECT_THROW(S21Matrix m(0, 0), std::invalid_argument);
}

TEST(ConstructorParam, negative) {
  EXPECT_THROW(S21Matrix m(-1, 1), std::invalid_argument);
}

TEST(ConstructorParam, small) {
  S21Matrix m(1, 1);
  EXPECT_EQ(m.GetRows(), 1);
  EXPECT_EQ(m.GetCols(), 1);
  EXPECT_EQ(m(0, 0), 0);
}

TEST(ConstructorParam, normal) {
  S21Matrix m(4, 9);
  EXPECT_EQ(m.GetRows(), 4);
  EXPECT_EQ(m.GetCols(), 9);
  for (size_t i = 0; i < 4; i++) {
    for (size_t j = 0; j < 9; j++) {
      EXPECT_EQ(m(i, j), 0);
    }
  }
}

TEST(ConstructorParam, big) {
  S21Matrix m(94, 46);
  EXPECT_EQ(m.GetRows(), 94);
  EXPECT_EQ(m.GetCols(), 46);
  for (size_t i = 0; i < 94; i++) {
    for (size_t j = 0; j < 46; j++) {
      EXPECT_EQ(m(i, j), 0);
    }
  }
}

TEST(ConstructorDefault, def) {
  S21Matrix m;
  EXPECT_EQ(m.GetRows(), 5);
  EXPECT_EQ(m.GetCols(), 5);
  for (size_t i = 0; i < 5; i++) {
    for (size_t j = 0; j < 5; j++) {
      EXPECT_EQ(m(i, j), 0);
    }
  }
}

TEST(ConstructorCopy, def) {
  S21Matrix m;
  ASSERT_EQ(m.GetRows(), 5);
  ASSERT_EQ(m.GetCols(), 5);
  for (size_t i = 0; i < 5; i++) {
    for (size_t j = 0; j < 5; j++) {
      ASSERT_EQ(m(i, j), 0);
    }
  }
  S21Matrix copy(m);
  EXPECT_EQ(copy.GetRows(), 5);
  EXPECT_EQ(copy.GetCols(), 5);
  for (size_t i = 0; i < 5; i++) {
    for (size_t j = 0; j < 5; j++) {
      EXPECT_EQ(copy(i, j), 0);
    }
  }
}

TEST(ConstructorCopy, normal) {
  S21Matrix m(4, 9);
  ASSERT_EQ(m.GetRows(), 4);
  ASSERT_EQ(m.GetCols(), 9);
  for (size_t i = 0; i < 4; i++) {
    for (size_t j = 0; j < 9; j++) {
      ASSERT_EQ(m(i, j), 0);
    }
  }
  S21Matrix copy(m);
  EXPECT_EQ(copy.GetRows(), 4);
  EXPECT_EQ(copy.GetCols(), 9);
  for (size_t i = 0; i < 4; i++) {
    for (size_t j = 0; j < 9; j++) {
      EXPECT_EQ(copy(i, j), 0);
    }
  }
}

TEST(ConstructorMove, normal) {
  S21Matrix m(4, 9);
  ASSERT_EQ(m.GetRows(), 4);
  ASSERT_EQ(m.GetCols(), 9);
  for (size_t i = 0; i < 4; i++) {
    for (size_t j = 0; j < 9; j++) {
      ASSERT_EQ(m(i, j), 0);
    }
  }
  S21Matrix copy;
  std::swap(copy, m);
  EXPECT_EQ(copy.GetRows(), 4);
  EXPECT_EQ(copy.GetCols(), 9);
  for (size_t i = 0; i < 4; i++) {
    for (size_t j = 0; j < 9; j++) {
      EXPECT_EQ(copy(i, j), 0);
    }
  }
  EXPECT_EQ(m.GetRows(), 5);
  EXPECT_EQ(m.GetCols(), 5);
  for (size_t i = 0; i < 5; i++) {
    for (size_t j = 0; j < 5; j++) {
      EXPECT_EQ(m(i, j), 0);
    }
  }
}