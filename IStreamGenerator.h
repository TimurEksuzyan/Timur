#pragma once
#include "Generator.h"
#include <iostream>

namespace miit::algebra
{
    /**
     * @brief Класс IStreamGenerator — наследник абстрактного класса Generator
     */
    class IStreamGenerator : public Generator
    {
    private:
        /**
         * @brief Ссылка на поток ввода
         */
        std::istream& in;

    public:
        /**
         * @brief Конструктор
         * @param in Ссылка на входной поток (по умолчанию std::cin)
         */
        IStreamGenerator(std::istream& in = std::cin);

        /**
         * @brief Считывание числа из потока
         * @return Считанное значение
         */
        int generate() override;
    };
}
