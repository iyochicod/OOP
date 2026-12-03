#include <iostream>
using namespace std;

int main() {
    long long i, n;
    cout << "Введіть i (початок): ";
    if (!(cin >> i)) return 1;
    cout << "Введіть n (кінець): ";
    if (!(cin >> n)) return 1;

    if (i < 1 || n < 1) {
        cout << "Помилка: i та n мають бути натуральними числами!" << endl;
        return 1;
    }
    if (i >= n - 1) {
        cout << "Помилка: має виконуватися умова i < n - 1!" << endl;
        return 1;
    }

    long long current = i;
    long long sum = 0;
    if (current % 2 == 0) current++;

    while (current <= n) {
        sum += current * current;
        current += 2;
    }

    cout << "Сума квадратів непарних чисел від " << i << " до " << n
         << " дорівнює: " << sum << endl;
    return 0;
}
