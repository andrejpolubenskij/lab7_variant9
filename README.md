Лабораторная работа №7
Вариант 9. Кафе. Массивы

Задание 1. task1_orders.cpp
Ввести число заказов за 5 часов (0..100). Найти сумму и среднее.
Пример: 5 10 15 20 25 -> сумма 75, среднее 15.

Задание 2. task2_cashier.cpp
Ввести заказы 2 касс за 3 часа (0..100). Найти сумму для каждой кассы.
Пример: 1 2 3 / 4 5 6 -> касса 1: 6, касса 2: 15.

Задание 3. task3_count_busy.cpp
Функция int countBusy(const int a[], int n) возвращает количество часов с 10 заказами или более.
Пример: 5 10 15 3 12 -> 3.

Задание 4. task4_add_orders.cpp
Функция void addOrders(int a[][3], int rows) увеличивает каждое число заказов на 3.
Пример: 1 2 3 / 4 5 6 -> 4 5 6 / 7 8 9.

Сборка:
g++ -std=c++17 task1_orders.cpp -o task1_orders.exe
g++ -std=c++17 task2_cashier.cpp -o task2_cashier.exe
g++ -std=c++17 task3_count_busy.cpp -o task3_count_busy.exe
g++ -std=c++17 task4_add_orders.cpp -o task4_add_orders.exe

Автор: Полубенский Андрей Игоревич
