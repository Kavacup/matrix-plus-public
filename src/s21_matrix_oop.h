#ifndef S21MATRIX_H
#define S21MATRIX_H

class S21Matrix {
 private:
  int rows_, cols_;
  double **matrix_;

 public:
  /**
   * Creates an empty matrix of arbitrary size (5x5)
   *
   * @throws std::bad_alloc if memory allocation fails
   */
  S21Matrix();

  /**
   * Creates a matrix of size rows x cols
   *
   * @param rows number of rows
   * @param cols number of columns
   *
   * @throws std::invalid_argument if rows or cols are less than 1
   * @throws std::bad_alloc if memory allocation fails
   */
  S21Matrix(int rows, int cols);

  /**
   * Copies the matrix from another object
   *
   * @param other matrix to copy from
   *
   * @throws std::bad_alloc if memory allocation fails
   */
  S21Matrix(const S21Matrix &other);

  /**
   * Moves the matrix from another object
   *
   * @param other matrix to move
   */
  S21Matrix(S21Matrix &&other);

  /**
   * Destroys the matrix
   */
  ~S21Matrix();

  /**
   * Returns the number of rows
   *
   * @returns number of rows
   */
  int GetRows() const;

  /**
   * Returns the number of columns
   *
   * @returns number of columns
   */
  int GetCols() const;

  /**
   * @brief Sets the number of rows.
   * @brief Fills the new part with zeros, leaving the old intact
   *
   * @param rows number of rows
   *
   * @throws std::invalid_argument if rows is less than 1
   */
  void SetRows(int rows);

  /**
   * @brief Sets the number of columns.
   * @brief Fills the new part with zeros, leaving the old intact
   *
   * @param cols number of columns
   *
   * @throws std::invalid_argument if cols is less than 1
   */
  void SetCols(int cols);

  /**
   * Compares matrices for equality
   *
   * @param other matrix to compare with
   *
   * @returns true if matrices are equal
   */
  bool EqMatrix(const S21Matrix &other) const;

  /**
   * Adds the second matrix to the current one
   *
   * @param other matrix to add
   *
   * @throws std::logical_error if matrices have different sizes
   */
  void SumMatrix(const S21Matrix &other);

  /**
   * Subtracts the second matrix from the current one
   *
   * @param other matrix to subtract
   *
   * @throws std::logical_error if matrices have different sizes
   */
  void SubMatrix(const S21Matrix &other);

  /**
   * Multiplies the current matrix by a number
   *
   * @param num number to multiply by
   */
  void MulNumber(const double num);

  /**
   * Multiplies the current matrix by another matrix
   *
   * @param other matrix to multiply by
   *
   * @throws std::logical_error operation is not possible
   */
  void MulMatrix(const S21Matrix &other);

  /**
   * Returns the transpose of the current matrix
   *
   * @returns transpose of the current matrix
   */
  S21Matrix Transpose() const;

  /**
   * Calculates the algebraic addition matrix of the current one
   *
   * @returns algebraic addition matrix
   *
   * @throws std::logic_error if matrix is not square
   */
  S21Matrix CalcComplements() const;

  /**
   * Calculates the determinant of the current matrix
   *
   * @returns determinant
   *
   * @throws std::logic_error if matrix is not square
   */
  double Determinant() const;

  /**
   * Calculates the inverse matrix of the current one
   *
   * @returns inverse matrix
   *
   * @throws std::logic_error if matrix is not square
   * @throws std::runtime_error if determinant is 0
   */
  S21Matrix InverseMatrix() const;

  /**
   * Adds the second matrix to the current one
   *
   * @param other matrix to add
   *
   * @returns matrix after addition
   *
   * @throws std::logical_error if matrices have different sizes
   * @throws std::bad_alloc if memory allocation fails
   */
  S21Matrix operator+(const S21Matrix &other) const;

  /**
   * Subtracts the second matrix from the current one
   *
   * @param other matrix to subtract
   *
   * @returns matrix after subtraction
   *
   * @throws std::logical_error if matrices have different sizes
   * @throws std::bad_alloc if memory allocation fails
   */
  S21Matrix operator-(const S21Matrix &other) const;

  /**
   * Multiplies the current matrix by another matrix
   *
   * @param other matrix to multiply by
   *
   * @returns matrix after multiplication
   *
   * @throws std::logical_error operation is not possible
   * @throws std::bad_alloc if memory allocation fails
   */
  S21Matrix operator*(const S21Matrix &other) const;

  /**
   * Multiplies the current matrix by a number
   *
   * @param num number to multiply by
   *
   * @returns matrix after multiplication
   * @throws std::bad_alloc if memory allocation fails
   */
  S21Matrix operator*(const double num) const;

  /**
   * Compares matrices for equality
   *
   * @param other matrix to compare with
   *
   * @returns true if matrices are equal
   */
  bool operator==(const S21Matrix &other) const;

  /**
   * Assigns the second matrix to the current one
   *
   * @param other matrix to assign
   *
   * @returns matrix reference after assignment
   *
   * @throws std::bad_alloc if memory allocation fails
   * @throws std::bad_alloc if memory allocation fails
   */
  S21Matrix &operator=(const S21Matrix &other);

  /**
   * Adds the second matrix to the current one
   *
   * @param other matrix to add
   *
   * @returns matrix reference after addition
   *
   * @throws std::logical_error if matrices have different sizes
   */
  S21Matrix &operator+=(const S21Matrix &other);

  /**
   * Subtracts the second matrix from the current one
   *
   * @param other matrix to subtract
   *
   * @returns matrix reference after subtraction
   *
   * @throws std::logical_error if matrices have different sizes
   */
  S21Matrix &operator-=(const S21Matrix &other);

  /**
   * Multiplies the current matrix by another matrix
   *
   * @param other matrix to multiply by
   *
   * @returns matrix reference after multiplication
   *
   * @throws std::logical_error operation is not possible
   * @throws std::bad_alloc if memory allocation fails
   */
  S21Matrix &operator*=(const S21Matrix &other);

  /**
   * Multiplies the current matrix by a number
   *
   * @param num number to multiply by
   *
   * @returns matrix reference after multiplication
   * @throws std::bad_alloc if memory allocation fails
   */
  S21Matrix &operator*=(const double num);

  /**
   * Returns the element at the specified index
   *
   * @param i row index
   * @param j column index
   *
   * @returns value at the specified index
   *
   * @throws std::out_of_range if any index is out of range
   */
  double &operator()(int i, int j);

 private:
  double DoLaplaceExpansion() const;
  S21Matrix MakeMinorMatrix(int i, int j) const;
};

#endif