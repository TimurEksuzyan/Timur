#pragma once
#include "Generator.h"

namespace miit::algebra
{
    /**
     * @brief Класс ConstGenerator — наследник абстрактного класса Generator
     */
    class ConstGenerator : public Generator
    {
    private:
        /**
         * @brief Значение константы
         */
        int value;

    public:
        /**
         * @brief Конструктор
         * @param val Константное значение (по умолчанию 0)
         */
        ConstGenerator(const int val = 0);

        /**
         * @brief Генерация значения
         * @return Константное значение
         */
        int generate() override;
    };
}
