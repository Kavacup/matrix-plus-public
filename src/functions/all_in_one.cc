#include <stdexcept>

#include "../s21_matrix_oop.h"

S21Matrix::S21Matrix() : S21Matrix(5, 5) {}

S21Matrix::S21Matrix(int rows, int cols) : rows_(rows), cols_(cols) {
  if (rows < 1 || cols < 1) throw std::invalid_argument("Incorrect input");

  matrix_ = new double *[rows_];
  for (int i = 0; i < rows_; i++) {
    matrix_[i] = new double[cols_];
    for (int j = 0; j < cols_; j++) {
      matrix_[i][j] = 0;
    }
  }
}

S21Matrix::S21Matrix(const S21Matrix &other) {
  rows_ = other.rows_;
  cols_ = other.cols_;
  matrix_ = new double *[rows_];
  for (int i = 0; i < rows_; i++) {
    matrix_[i] = new double[cols_];
    for (int j = 0; j < cols_; j++) {
      matrix_[i][j] = other.matrix_[i][j];
    }
  }
}

S21Matrix::S21Matrix(S21Matrix &&other) {
  rows_ = other.rows_;
  cols_ = other.cols_;
  matrix_ = other.matrix_;
  other.rows_ = 0;
  other.cols_ = 0;
  other.matrix_ = nullptr;
}

S21Matrix::~S21Matrix() {
  for (int i = 0; i < rows_; i++) {
    delete[] matrix_[i];
  }
  delete[] matrix_;
}

int S21Matrix::GetRows() const { return rows_; }

int S21Matrix::GetCols() const { return cols_; }

void S21Matrix::SetRows(int rows) {
  if (rows < 1) throw std::invalid_argument("Incorrect input");

  double **new_matrix = new double *[rows];
  for (int i = 0; i < rows; i++) {
    new_matrix[i] = new double[cols_];
    for (int j = 0; j < cols_; j++) {
      new_matrix[i][j] = 0;
    }
  }

  for (int i = 0; i < rows; i++) {
    for (int j = 0; j < cols_; j++) {
      new_matrix[i][j] = matrix_[i][j];
    }
  }

  for (int i = 0; i < rows_; i++) {
    delete[] matrix_[i];
  }
  delete[] matrix_;

  rows_ = rows;
  matrix_ = new_matrix;
}

void S21Matrix::SetCols(int cols) {
  if (cols < 1) throw std::invalid_argument("Incorrect input");

  double **new_matrix = new double *[rows_];
  for (int i = 0; i < rows_; i++) {
    new_matrix[i] = new double[cols];
    for (int j = 0; j < cols; j++) {
      new_matrix[i][j] = 0;
    }
  }

  for (int i = 0; i < rows_; i++) {
    for (int j = 0; j < cols; j++) {
      new_matrix[i][j] = matrix_[i][j];
    }
  }

  for (int i = 0; i < rows_; i++) {
    delete[] matrix_[i];
  }
  delete[] matrix_;

  cols_ = cols;
  matrix_ = new_matrix;
}

bool S21Matrix::EqMatrix(const S21Matrix &other) const {
  bool result = true;
  if (rows_ != other.rows_ || cols_ != other.cols_) result = false;
  for (int i = 0; i < rows_ && result; i++) {
    for (int j = 0; j < cols_ && result; j++) {
      if (matrix_[i][j] != other.matrix_[i][j]) result = false;
    }
  }
  return result;
}

void S21Matrix::SumMatrix(const S21Matrix &other) {
  if (rows_ != other.rows_ || cols_ != other.cols_) {
    throw std::logic_error("Matrices have different sizes");
  }
  for (int i = 0; i < rows_; i++) {
    for (int j = 0; j < cols_; j++) {
      matrix_[i][j] += other.matrix_[i][j];
    }
  }
}

void S21Matrix::SubMatrix(const S21Matrix &other) {
  if (rows_ != other.rows_ || cols_ != other.cols_) {
    throw std::logic_error("Matrices have different sizes");
  }
  for (int i = 0; i < rows_; i++) {
    for (int j = 0; j < cols_; j++) {
      matrix_[i][j] -= other.matrix_[i][j];
    }
  }
}

void S21Matrix::MulNumber(const double num) {
  for (int i = 0; i < rows_; i++) {
    for (int j = 0; j < cols_; j++) {
      matrix_[i][j] *= num;
    }
  }
}

void S21Matrix::MulMatrix(const S21Matrix &other) {
  if (cols_ != other.rows_) throw std::logic_error("Operation is not possible");

  S21Matrix result(rows_, other.cols_);
  for (int i = 0; i < rows_; i++) {
    for (int j = 0; j < other.cols_; j++) {
      double sum = 0;
      for (int k = 0; k < cols_; k++) {
        sum += matrix_[i][k] * other.matrix_[k][j];
      }
      result.matrix_[i][j] = sum;
    }
  }
  *this = result;
}

S21Matrix S21Matrix::Transpose() const {
  S21Matrix result(cols_, rows_);
  for (int i = 0; i < rows_; i++) {
    for (int j = 0; j < cols_; j++) {
      result.matrix_[j][i] = matrix_[i][j];
    }
  }
  return result;
}

S21Matrix S21Matrix::CalcComplements() const {
  if (rows_ != cols_) throw std::logic_error("Matrix is not square");
  S21Matrix result(rows_, cols_);
  if (rows_ == 1) {
    result(0, 0) = 1;
  } else {
    for (int i = 0; i < rows_; i++) {
      for (int j = 0; j < cols_; j++) {
        S21Matrix minor_matrix = MakeMinorMatrix(i, j);
        double minor = minor_matrix.Determinant();
        if ((i + j) % 2 == 1) minor *= -1;
        result.matrix_[i][j] = minor;
      }
    }
  }
  return result;
}

double S21Matrix::Determinant() const {
  if (rows_ != cols_) throw std::logic_error("Matrix is not square");
  double result;
  if (rows_ == 1) {
    result = matrix_[0][0];
  } else if (rows_ == 2) {
    result = matrix_[0][0] * matrix_[1][1];
    result -= matrix_[0][1] * matrix_[1][0];
  } else {
    result = DoLaplaceExpansion();
  }
  return result;
}

double S21Matrix::DoLaplaceExpansion() const {
  double result = 0;
  for (int i = 0; i < rows_; i++) {
    S21Matrix minor_matrix = MakeMinorMatrix(i, 0);
    double minor = minor_matrix.Determinant();
    if (i % 2 == 1) minor *= -1;
    result += matrix_[i][0] * minor;
  }
  return result;
}

S21Matrix S21Matrix::MakeMinorMatrix(int i, int j) const {
  S21Matrix result(rows_ - 1, cols_ - 1);
  for (int k = 0, ii = 0; k < rows_; k++) {
    if (k == i) continue;
    for (int l = 0, jj = 0; l < cols_; l++) {
      if (l == j) continue;
      result.matrix_[ii][jj] = matrix_[k][l];
      jj++;
    }
    ii++;
  }
  return result;
}

S21Matrix S21Matrix::InverseMatrix() const {
  if (rows_ != cols_) throw std::logic_error("Matrix is not square");
  double det = Determinant();
  if (det == 0) throw std::runtime_error("Determinant is 0");
  S21Matrix result = CalcComplements();
  result = result.Transpose();  // adjoint
  result.MulNumber(1 / det);
  return result;
}

S21Matrix S21Matrix::operator+(const S21Matrix &other) const {
  S21Matrix result(*this);
  result.SumMatrix(other);
  return result;
}

S21Matrix S21Matrix::operator-(const S21Matrix &other) const {
  S21Matrix result(*this);
  result.SubMatrix(other);
  return result;
}

S21Matrix S21Matrix::operator*(const S21Matrix &other) const {
  S21Matrix result(*this);
  result.MulMatrix(other);
  return result;
}

S21Matrix S21Matrix::operator*(const double num) const {
  S21Matrix result(*this);
  result.MulNumber(num);
  return result;
}

bool S21Matrix::operator==(const S21Matrix &other) const {
  return EqMatrix(other);
}

S21Matrix &S21Matrix::operator=(const S21Matrix &other) {
  if (this != &other) {
    for (int i = 0; i < rows_; i++) {
      delete[] matrix_[i];
    }
    delete[] matrix_;

    rows_ = other.rows_;
    cols_ = other.cols_;
    matrix_ = new double *[rows_];
    for (int i = 0; i < rows_; i++) {
      matrix_[i] = new double[cols_];
      for (int j = 0; j < cols_; j++) {
        matrix_[i][j] = other.matrix_[i][j];
      }
    }
  }
  return *this;
}

S21Matrix &S21Matrix::operator+=(const S21Matrix &other) {
  SumMatrix(other);
  return *this;
}

S21Matrix &S21Matrix::operator-=(const S21Matrix &other) {
  SubMatrix(other);
  return *this;
}

S21Matrix &S21Matrix::operator*=(const S21Matrix &other) {
  MulMatrix(other);
  return *this;
}

S21Matrix &S21Matrix::operator*=(const double num) {
  MulNumber(num);
  return *this;
}

double &S21Matrix::operator()(int i, int j) {
  if (i < 0 || i >= rows_ || j < 0 || j >= cols_) {
    throw std::out_of_range("Incorrect input, index is out of range");
  }
  return matrix_[i][j];
}