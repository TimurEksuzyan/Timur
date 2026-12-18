#pragma once
#include <vector>
#include <string>
#include <sstream>
#include <iostream>
#include <stdexcept>
#include "Generator.h"

namespace miit::algebra
{
    /**
     * @brief Шаблонный класс двумерного массива
     * @tparam T Тип элементов матрицы
     */
    template <typename T>
    class Matrix
    {
    private:
        /**
         * @brief Двумерный вектор элементов матрицы
         */
        std::vector<std::vector<T>> data;

        /**
         * @brief Количество строк
         */
        size_t rows;

        /**
         * @brief Количество столбцов
         */
        size_t cols;

    public:
        /**
         * @brief Конструктор по умолчанию
         */
        Matrix() : rows(0), cols(0) {}

        /**
         * @brief Конструктор матрицы размером r * c
         * @param r Количество строк
         * @param c Количество столбцов
         */
        Matrix(const size_t r, const size_t c)
            : rows(r), cols(c), data(r, std::vector<T>(c)) {
        }

        /**
         * @brief Деструктор
         */
        ~Matrix() = default;

        /**
         * @brief Конструктор копирования
         * @param other Ссылка на другую матрицу
         */
        Matrix(const Matrix&) = default;

        /**
         * @brief Конструктор перемещения
         * @param other Перемещаемый объект
         */
        Matrix(Matrix&&) noexcept = default;

        /**
         * @brief Оператор присваивания копированием
         * @param other Ссылка на другую матрицу
         * @return Ссылка на скопированную матрицу
         */
        Matrix& operator=(const Matrix&) = default;

        /**
         * @brief Оператор присваивания перемещением
         * @param other Перемещаемый объект
         * @return Ссылка на перемещенную матрицу
         */
        Matrix& operator=(Matrix&&) noexcept = default;

        /**
         * @brief Доступ к строке матрицы (чтение и запись)
         * @param r Индекс строки
         * @return Ссылка на вектор строки
         */
        std::vector<T>& operator[](const size_t r)
        {
            if (r >= rows) {
                throw std::out_of_range("Индекс строки выходит за границы матрицы!");
            }
            return data[r];
        }

        /**
         * @brief Доступ к строке матрицы (только чтение)
         * @param r Индекс строки
         * @return Константная ссылка на вектор строки
         */
        const std::vector<T>& operator[](const size_t r) const
        {
            if (r >= rows) {
                throw std::out_of_range("Индекс строки выходит за границы матрицы!");
            }
            return data[r];
        }

        /**
         * @brief Получить количество строк
         * @return Количество строк
         */
        size_t getRows() const { return rows; }

        /**
         * @brief Получить количество столбцов
         * @return Количество столбцов
         */
        size_t getCols() const { return cols; }

        /**
         * @brief Заполнение матрицы с помощью генератора
         * @param generator Ссылка на генератор значений
         */
        void fill(const Generator& generator)
        {
            for (size_t i = 0; i < rows; ++i) {
                for (size_t j = 0; j < cols; ++j) {
                    data[i][j] = static_cast<T>(generator.generate());
                }
            }
        }

        /**
         * @brief Преобразование матрицы в строку
         * @return Строковое представление матрицы
         */
        std::string toString() const
        {
            std::ostringstream oss;
            for (size_t i = 0; i < rows; ++i) {
                for (size_t j = 0; j < cols; ++j) {
                    oss << data[i][j] << "\t";
                }
                oss << "\n";
            }
            return oss.str();
        }

        /**
         * @brief Удаление столбца матрицы по заданному индексу
         * @param colIndex Индекс удаляемого столбца
         */
        void removeColumn(const size_t colIndex)
        {
            if (colIndex >= cols) {
                throw std::out_of_range("Индекс столбца выходит за границы матрицы");
            }
            for (size_t i = 0; i < rows; ++i) {
                data[i].erase(data[i].begin() + colIndex);
            }
            cols--;
            if (cols == 0) {
                data.clear();
                rows = 0;
            }
        }

        /**
         * @brief Получить копию указанной строки матрицы
         * @param index Индекс строки
         * @return Вектор элементов строки
         */
        std::vector<T> getRow(const size_t index) const
        {
            if (index >= rows) {
                throw std::out_of_range("Индекс строки выходит за границы матрицы");
            }
            return data[index];
        }

        /**
         * @brief Перегрузка оператора вывода
         * @param os Поток вывода
         * @param matrix Матрица для вывода
         * @return Перегруженный поток вывода
         */
        friend std::ostream& operator<<(std::ostream& os, const Matrix<T>& matrix)
        {
            os << matrix.toString();
            return os;
        }

        /**
         * @brief Перегрузка оператора ввода
         * @param is Поток ввода
         * @param matrix Матрица для ввода
         * @return Перегруженный поток ввода
         */
        friend std::istream& operator>>(std::istream& is, Matrix<T>& matrix)
        {
            for (size_t i = 0; i < matrix.rows; ++i) {
                for (size_t j = 0; j < matrix.cols; ++j) {
                    is >> matrix.data[i][j];
                }
            }
            return is;
        }
    };
}
