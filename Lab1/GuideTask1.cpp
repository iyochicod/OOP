#include <iomanip>
#include <iostream>

template <typename T>
void show(const char* type, T a, T b)
{
    // Обчислюємо чисельник і знаменник окремо.
    const T sum = a + b;
    const T numerator = sum * sum * sum - a * a * a;
    const T denominator = T(3) * a * b * b + b * b * b
                        + T(3) * a * a * b;

    std::cout << type << ": ";
    if (denominator == T(0))
        std::cout << "undefined\n";
    else
        std::cout << numerator / denominator << '\n';
}

int main()
{
    // Діапазон гарантує відсутність переповнення для int.
    int a, b;
    if (!(std::cin >> a >> b) || a < -512 || a > 512
                              || b < -512 || b > 512)
        return 1;

    std::cout << std::setprecision(12);
    show("int", a, b);
    show("float", static_cast<float>(a), static_cast<float>(b));
    show("double", static_cast<double>(a), static_cast<double>(b));
    return 0;
}
