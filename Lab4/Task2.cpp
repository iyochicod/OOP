#include <iomanip>
#include <iostream>
using namespace std;

int main() {
    int n;
    double arr[100];
    cout << "Введіть розмірність масиву N (1..100): ";
    if (!(cin >> n)) return 1;
    if (n < 1 || n > 100) {
        cout << "Помилка: N має бути від 1 до 100!" << endl;
        return 1;
    }

    cout << "Введіть " << n << " дійсних чисел: ";
    for (int i = 0; i < n; i++) {
        if (!(cin >> arr[i])) return 1;
    }

    int positive_count = 0;
    double max_elem = arr[0];
    for (int i = 0; i < n; i++) {
        if (arr[i] > 0) positive_count++;
        if (arr[i] > max_elem) max_elem = arr[i];
    }

    double average = (positive_count + max_elem) / 2.0;
    cout << fixed << setprecision(1);
    cout << "Кількість додатних елементів: " << positive_count << endl;
    cout << "Максимальний елемент: " << max_elem << endl;
    cout << "Середнє арифметичне: (" << positive_count << " + "
         << max_elem << ") / 2 = " << average << endl;
    return 0;
}
