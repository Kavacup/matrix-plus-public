CC=gcc
CFLAGS= -Wall -Wextra -Werror --std=c++20
LDLIBS = -lm

OS = $(shell uname -s)
ifeq ($(OS),Linux)
	LDLIBS := $(LDLIBS) -lsubunit
endif

SRC_FILES=$(wildcard ./auxiliary/*.cc ./functions/*.cc)
OBJ_FILES=$(patsubst %.cc,%.o, $(SRC_FILES))

TARGET=s21_matrix_oop
LIB=$(TARGET).a
TEST_TARGET=$(TARGET)_test
COVERAGE_TARGET=$(TARGET)_coverage

BUILD_F=build

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

all: $(LIB) test

$(LIB): $(OBJ_FILES)
	ar rc $@ $^
	ranlib $@ # in case ar doesn't have s flag
    
test:
	mkdir -p $(BUILD_F)
	cmake -S . -B $(BUILD_F) -DCMAKE_BUILD_TYPE=Debug -DENABLE_COVERAGE=OFF
	cmake --build $(BUILD_F)
	cd $(BUILD_F) && ctest --output-on-failure

gcov_report:
	cmake -S . -B $(BUILD_F) -DCMAKE_BUILD_TYPE=Debug -DENABLE_COVERAGE=ON
	cmake --build $(BUILD_F)
	cd $(BUILD_F) && make $(COVERAGE_TARGET)
	open $(BUILD_F)/$(COVERAGE_TARGET)/index.html

clean:
	rm -rf $(BUILD_F)
	rm -f $(OBJ_FILES)
	rm -f $(LIB)

rebuild: clean all

memleak:
	mkdir -p $(BUILD_F)
	cmake -S . -B $(BUILD_F) -DCMAKE_BUILD_TYPE=Debug -DENABLE_COVERAGE=OFF
	cmake --build $(BUILD_F)
ifeq ($(OS),Linux)
	cd $(BUILD_F) && valgrind --tool=memcheck --leak-check=full --log-file=valgrind.log ./$(TEST_TARGET)
	grep -n "ERROR SUMMARY:" $(BUILD_F)/valgrind.log | grep -v "0 errors" ||:
endif

cppcheck: $(SRC_FILES) s21_matrix_oop.h
	cppcheck --enable=all --std=c++20 --suppress=missingIncludeSystem $^

.PHONY: all clean rebuild debug memleak gcov_report
