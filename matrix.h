#pragma once

#include <string>
#include <vector>
#include "complex.h"

class Matrix {
public:
    std::vector<std::vector<Complex>> Mat;

    // empty 2d vector to store Matrix in it
    Matrix(std::vector<std::vector<std::string>> v) {
        Mat.resize(v.size());

        // converting the same number of rows in string to the matrix to have the same number of rows also
        for (std::size_t x = 0; x < v.size(); x++) {
            Mat[x].resize(v[x].size());
        }

        //toComplex a required function from the Complex class
        for (std::size_t i = 0; i < v.size(); i++) {
            for (std::size_t j = 0; j < v[i].size(); j++) {
                Mat[i][j] = Complex::toComplex(v[i][j]);
            }
        }
    }

    Matrix(std::vector<std::vector<Complex>> v) {
        Mat = v;
    }

    int getRows() {
        return Mat.size();
    }

    int getColumns() {
        if (Mat.empty()) {
            return 0;
        }
        return Mat[0].size();
    }

    Complex getElement(int r, int c) {
        // if i want to call any element in the matrix just call the matrix beside it each position represented by row and coloumn
        return Mat[r][c];
    }

    //code for Mat A + Mat B
    Matrix addMatrix(Matrix);

    //code for Mat A - Mat B
    Matrix subtractMatrix(Matrix);

    //code for Mat A * Mat B
    Matrix multiplyMatrix(Matrix);

    //code for transpose operation
    Matrix transpose()
    {
        int rows = getRows();
        int cols = getColumns();

        std::vector<std::vector<Complex>> result(
            cols, std::vector<Complex>(rows)
        );

        for (int i = 0; i < rows; i++)
        {
            for (int j = 0; j < cols; j++)
            {
                result[j][i] = Mat[i][j];
            }
        }

        return Matrix(result);
    }

    Complex determinant();

    //code for inverse
    Matrix inverse();

    // code for division
    Matrix division(Matrix);
};
