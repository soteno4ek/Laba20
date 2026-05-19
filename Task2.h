#pragma once
#include "Tester.h"
#include "Time.h"
#include <iostream>

class Task2 {
public:
    static void run() {
        std::cout << "\n=== ЗАДАЧА 2. ПЕРЕГРУЗКА ОПЕРАЦИЙ ===\n\n";

        int h = Tester::getInt("Введите начальные часы: ");
        int m = Tester::getInt("Введите начальные минуты: ");
        Time t(static_cast<short int>(h), static_cast<short int>(m));

        int choice;
        while (true) {
            std::cout << "\n--------------------------------\n";
            std::cout << " ТЕКУЩЕЕ ВРЕМЯ: " << t << "\n";
            std::cout << "--------------------------------\n";
            std::cout << "1. Вычесть минуту\n";
            std::cout << "2. Явное приведение к short int (получить часы)\n";
            std::cout << "3. Приведение к bool (проверка на 00:00)\n";
            std::cout << "4. Добавить минуты\n";
            std::cout << "5. Сложить со вторым временем\n";
            std::cout << "6. [Задать новое начальное время]\n";
            std::cout << "0. Назад в главное меню\n\n";

            choice = Tester::getInt("Выбор: ");
            if (choice == 0) break;

            else if (choice == 1) {
                std::cout << "Возвращено до изменения: " << t-- << "\n";
                std::cout << "Текущее время после (t--): " << t << "\n";
            }
            else if (choice == 2) {
                short int hoursOnly = static_cast<short int>(t);
                std::cout << "Явное приведение к short int: " << hoursOnly << " часов\n";
            }
            else if (choice == 3) {
                if (t) {
                    std::cout << "Неявное приведение к bool: True (время не 00:00)\n";
                }
                else {
                    std::cout << "Неявное приведение к bool: False (время 00:00)\n";
                }
            }
            else if (choice == 4) {
                int minsInput = Tester::getInt("Введите количество минут для добавления: ");
                if (minsInput < 0) {
                    std::cout << "Ошибка: нужно ввести положительное число\n";
                }
                else {
                    unsigned int addMins = static_cast<unsigned int>(minsInput);
                    Time res = t + addMins;
                    std::cout << "Результат (" << t << " + " << addMins << " мин): " << res << "\n";
                }
            }
            else if (choice == 5) {
                std::cout << "Добавляем второе время:\n";
                int h2 = Tester::getInt("Часы: ");
                int m2 = Tester::getInt("Минуты: ");
                Time t2(static_cast<short int>(h2), static_cast<short int>(m2));

                Time res = t + t2;
                std::cout << "Результат (" << t << " + " << t2 << "): " << res << "\n";
            }
            else if (choice == 6) {
                h = Tester::getInt("Новые часы: ");
                m = Tester::getInt("Новые минуты: ");
                t.setTime(static_cast<short int>(h), static_cast<short int>(m));
            }
            else {
                std::cout << "Неверный выбор. Попробуй еще раз.\n";
            }
        }
    }
};