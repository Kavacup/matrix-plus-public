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