// Задание 2. Сумма заказов для каждой кассы.

#include <iostream>
using namespace std;

int main() {
    int a[2][3];

    cout << "Введите заказы 2 касс за 3 часа: ";
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 3; j++) {
            cin >> a[i][j];
        }
    }

    for (int i = 0; i < 2; i++) {
        int sum = 0;
        for (int j = 0; j < 3; j++) {
            sum += a[i][j];
        }
        cout << "Сумма для кассы " << i + 1 << ": " << sum << endl;
    }

    return 0;
}
