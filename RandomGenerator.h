#pragma once
#include "Generator.h"
#include <random>

namespace miit::algebra
{
    /**
     * @brief Класс RandomGenerator — наследник абстрактного класса Generator
     */
    class RandomGenerator : public Generator
    {
    private:
        /**
         * @brief Распределение случайных чисел
         */
        std::uniform_int_distribution<int> distribution;

        /**
         * @brief Механизм генерации псевдослучайных чисел
         */
        std::mt19937 generator;

    public:
        /**
         * @brief Конструктор
         * @param min Минимальное значение диапазона
         * @param max Максимальное значение диапазона
         */
        RandomGenerator(const int min, const int max);

        /**
         * @brief Генерация случайного числа
         * @return Случайное число в заданном диапазоне
         */
        int generate() override;
    };
}
