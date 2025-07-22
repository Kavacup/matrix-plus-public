#include <gtest/gtest.h>

#include "../s21_matrix_oop.h"

TEST(SetValue, addAll) {
  S21Matrix m;
  for (int i = 0; i < m.GetRows(); i++) {
    for (int j = 0; j < m.GetCols(); j++) {
      m(i, j) = i + j;
    }
  }
  for (int i = 0; i < m.GetRows(); i++) {
    for (int j = 0; j < m.GetCols(); j++) {
      EXPECT_EQ(m(i, j), i + j);
    }
  }
}

TEST(SetValue, lowerRows) {
  S21Matrix m;
  for (int i = 0; i < m.GetRows(); i++) {
    for (int j = 0; j < m.GetCols(); j++) {
      m(i, j) = i + j;
    }
  }
  m.SetRows(2);
  for (int i = 0; i < m.GetRows(); i++) {
    for (int j = 0; j < m.GetCols(); j++) {
      EXPECT_EQ(m(i, j), i + j);
    }
  }
}

TEST(SetValue, lowerCols) {
  S21Matrix m;
  for (int i = 0; i < m.GetRows(); i++) {
    for (int j = 0; j < m.GetCols(); j++) {
      m(i, j) = i + j;
    }
  }
  m.SetCols(3);
  for (int i = 0; i < m.GetRows(); i++) {
    for (int j = 0; j < m.GetCols(); j++) {
      EXPECT_EQ(m(i, j), i + j);
    }
  }
}

TEST(SetValue, lowerBoth) {
  S21Matrix m;
  for (int i = 0; i < m.GetRows(); i++) {
    for (int j = 0; j < m.GetCols(); j++) {
      m(i, j) = i + j;
    }
  }
  m.SetRows(2);
  m.SetCols(3);
  for (int i = 0; i < m.GetRows(); i++) {
    for (int j = 0; j < m.GetCols(); j++) {
      EXPECT_EQ(m(i, j), i + j);
    }
  }
}

TEST(GetValue, OOB) {
  S21Matrix m;
  EXPECT_THROW(m(1, 6), std::out_of_range);
  EXPECT_THROW(m(-1, 1), std::out_of_range);
  EXPECT_THROW(m(1, -1), std::out_of_range);
  EXPECT_THROW(m(6, 1), std::out_of_range);
  EXPECT_THROW(m(-1, -1), std::out_of_range);
}

TEST(SetSizes, OOB) {
  S21Matrix m;
  EXPECT_THROW(m.SetRows(0), std::invalid_argument);
  EXPECT_THROW(m.SetCols(0), std::invalid_argument);
}