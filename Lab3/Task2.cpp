#include <iomanip>
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Введіть натуральне число n: ";
    if (!(cin >> n)) return 1;
    if (n <= 0) {
        cout << "Помилка: n має бути натуральним числом (> 0)!" << endl;
        return 1;
    }

    double sum = 0.0;
    for (int k = 1; k <= n; k++) {
        sum += static_cast<double>(k) / (k + 1);
    }

    cout << fixed << setprecision(4);
    cout << "Сума рядку для n = " << n << " дорівнює: " << sum << endl;
    return 0;
}
