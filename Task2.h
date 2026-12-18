#pragma once
#include "Exercise.h"

namespace miit::algebra
{
    /**
     * @brief Класс Task2 — наследник абстрактного класса Exercise
     */
    class Task2 : public Exercise
    {
    public:
        /**
         * @brief Конструктор
         * @param r Количество строк
         * @param c Количество столбцов
         * @param gen Ссылка на генератор
         */
        Task2(const size_t r, const size_t c,const Generator& gen);

        /**
         * @brief Выполнить задание 2 (удалить столбцы, в которых первый элемент больше последнего)
         */
        void solve() override;
    };
}
