#include <algorithm>
#include <cmath>
#include <iomanip>
#include <iostream>

int main()
{
    double a, b, c;
    if (!(std::cin >> a >> b >> c) || !std::isfinite(a)
        || !std::isfinite(b) || !std::isfinite(c))
        return 1;

    const double largest = std::max({a, b, c});
    const double smallest = std::min({a, b, c});
    const double middle = std::max(std::min(a, b),
                                   std::min(std::max(a, b), c));
    if (smallest <= 0 || largest - middle >= smallest) {
        std::cout << "Invalid triangle\n";
        return 1;
    }

    // Масштабування зменшує ризик переповнення квадратів.
    a /= largest;
    b /= largest;
    c /= largest;
    const double cosA = (b * b + c * c - a * a) / (2 * b * c);
    const double cosB = (a * a + c * c - b * b) / (2 * a * c);
    const double cosC = (a * a + b * b - c * c) / (2 * a * b);

    std::cout << std::fixed << std::setprecision(6)
              << "cos A = " << std::clamp(cosA, -1.0, 1.0) << '\n'
              << "cos B = " << std::clamp(cosB, -1.0, 1.0) << '\n'
              << "cos C = " << std::clamp(cosC, -1.0, 1.0) << '\n';
    return 0;
}
