// Задание 1. Сумма и среднее заказов за 5 часов.

#include <iostream>
using namespace std;

int main() {
    int a[5];

    cout << "Введите число заказов за 5 часов: ";
    for (int i = 0; i < 5; i++) {
        cin >> a[i];
    }

    int sum = 0;
    for (int i = 0; i < 5; i++) {
        sum += a[i];
    }

    double average = sum / 5.0;

    cout << "Сумма заказов: " << sum << endl;
    cout << "Среднее: " << average << endl;

    return 0;
}
