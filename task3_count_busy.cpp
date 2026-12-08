// Задание 3. Количество часов с 10 заказами или более.

#include <iostream>
using namespace std;

int countBusy(const int a[], int n) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] >= 10) {
            count++;
        }
    }
    return count;
}

int main() {
    const int n = 5;
    int a[n];

    cout << "Введите число заказов за 5 часов: ";
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    int busy = countBusy(a, n);

    cout << "Часов с 10 заказами или более: " << busy << endl;

    return 0;
}
