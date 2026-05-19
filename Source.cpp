#pragma execution_character_set("utf-8")
#include <iostream>
#include <windows.h>
#include "Task1.h"
#include "Task2.h"
#include "Tester.h"

int main() {
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    int choice;
    while (true) {
        std::cout << "=== ЛАБОРАТОРНАЯ РАБОТА №20 ===\n\n";
        std::cout << "1. Задача 1 (Класс Time и вычитание)\n";
        std::cout << "2. Задача 2 (Остальные перегрузки)\n";
        std::cout << "0. Выход\n\n";

        choice = Tester::getInt("Выбор: ");
        if (choice == 0) break;

        if (choice == 1) Task1::run();
        else if (choice == 2) Task2::run();
    }
    return 0;
}