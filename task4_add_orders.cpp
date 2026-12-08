// Задание 4. Увеличить каждое число заказов на 3.

#include <iostream>
using namespace std;

void addOrders(int a[][3], int rows) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < 3; j++) {
            a[i][j] = a[i][j] + 3;
        }
    }
}

int main() {
    const int rows = 2;
    int a[rows][3];

    cout << "Введите заказы 2 касс за 3 часа: ";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < 3; j++) {
            cin >> a[i][j];
        }
    }

    addOrders(a, rows);

    cout << "После увеличения на 3:" << endl;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < 3; j++) {
            cout << a[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
