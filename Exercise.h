#pragma once
#include "Matrix.h"
#include "Generator.h"

namespace miit::algebra
{
    /**
     * @brief Абстрактный класс Exercise
     */
    class Exercise
    {
    protected:
        /**
         * @brief Матрица для обработки
         */
        Matrix<int> matrix;

        /**
         * @brief Ссылка на генератор значений
         */
        Generator& generator;

    public:
        /**
         * @brief Конструктор
         * @param r Количество строк
         * @param c Количество столбцов
         * @param gen Ссылка на генератор
         */
        Exercise(const size_t r, const size_t c,const Generator& gen)
            : matrix(r, c), generator(gen)
        {
            matrix.fill(generator);
        }

        /**
         * @brief Виртуальный деструктор
         */
        virtual ~Exercise() = default;

        /**
         * @brief Виртуальный метод решения задания
         */
        virtual void solve() = 0;

        /**
         * @brief Получить текущую матрицу
         * @return Копия объекта матрицы
         */
        Matrix<int> getMatrix() const { return matrix; }
    };
}
