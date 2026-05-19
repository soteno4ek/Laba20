#pragma once
#include "Tester.h"
#include "Time.h"
#include <iostream>

class Task1 {
public:
    static void run() {
        std::cout << "\n=== ЗАДАЧА 1. КЛАСС TIME И ВЫЧИТАНИЕ ===\n\n";

        std::cout << "[Тестирование конструкторов]\n";
        Time t1;
        std::cout << "1. По умолчанию: " << t1 << "\n";

        Time t2(14, 45);
        std::cout << "2. С параметрами (14, 45): " << t2 << "\n";

        Time t3(static_cast<short int>(150));
        std::cout << "3. От минут (150): " << t3 << "\n";

        Time t4(t2);
        std::cout << "4. Копирования (из t2): " << t4 << "\n\n";

        std::cout << "[Тестирование вычитания]\n";
        int h1 = Tester::getInt("Введите часы первого времени: ");
        int m1 = Tester::getInt("Введите минуты первого времени: ");
        Time userTime1(static_cast<short int>(h1), static_cast<short int>(m1));

        int h2 = Tester::getInt("Введите часы второго времени (вычитаемого): ");
        int m2 = Tester::getInt("Введите минуты второго времени: ");
        Time userTime2(static_cast<short int>(h2), static_cast<short int>(m2));

        Time diff = userTime1 - userTime2;
        std::cout << "\nРезультат вычитания (" << userTime1 << " - " << userTime2 << "): " << diff << "\n";
    }
};