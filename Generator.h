#pragma once

namespace miit::algebra
{
    /**
     * @brief Абстрактный базовый класс генератора целых чисел
     */
    class Generator
    {
    public:
        /**
         * @brief Виртуальный деструктор по умолчанию
         */
        virtual ~Generator() = default;

        /**
         * @brief Виртуальный генератор значений массива
         * @return Сгенерированное целочисленное значение
         */
        virtual int generate() = 0;
    };
}
