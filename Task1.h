#pragma once
#include "Exercise.h"

namespace miit::algebra
{
    /**
     * @brief Класс Task1 — наследник абстрактного класса Exercise
     */
    class Task1 : public Exercise
    {
    public:
        /**
         * @brief Конструктор
         * @param r Количество строк
         * @param c Количество столбцов
         * @param gen Ссылка на генератор
         */
        Task1(const size_t r, const size_t c,const Generator& gen);

        /**
         * @brief Выполнить задание 1 (заменить минимальный по модулю элемент каждого столбца нулем)
         */
        void solve() override;
    };
}
