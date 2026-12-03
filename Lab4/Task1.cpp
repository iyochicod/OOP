#include <iomanip>
#include <iostream>
using namespace std;

int main() {
    int n;
    double arr[100];
    cout << "Введіть кількість елементів масиву (1 <= N <= 100): ";
    if (!(cin >> n)) return 1;
    if (n < 1 || n > 100) {
        cout << "Помилка: N має бути від 1 до 100!" << endl;
        return 1;
    }

    cout << "Введіть " << n << " дійсних чисел: ";
    for (int i = 0; i < n; i++) {
        if (!(cin >> arr[i])) return 1;
    }

    int count = 0;
    cout << fixed << setprecision(1);
    cout << "Елементи, які не більші за 3: ";
    for (int i = 0; i < n; i++) {
        if (arr[i] <= 3.0) {
            cout << arr[i] << " ";
            count++;
        }
    }
    cout << endl;
    cout << "Кількість таких елементів: " << count << endl;
    return 0;
}
