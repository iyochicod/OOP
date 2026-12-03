#include <cmath>
#include <iomanip>
#include <iostream>
#include <limits>

int main() {
    double a, b, h, c;

    std::cout << "Enter interval start (a): ";
    if (!(std::cin >> a)) return 1;
    std::cout << "Enter interval end (b): ";
    if (!(std::cin >> b)) return 1;
    std::cout << "Enter step (h): ";
    if (!(std::cin >> h)) return 1;
    std::cout << "Enter constant (c): ";
    if (!(std::cin >> c)) return 1;

    if (h <= 0 || a > b || a < 0) {
        std::cerr << "Error: require h > 0, 0 <= a <= b.\n";
        return 1;
    }

    std::cout << "\n-----------------------------\n"
              << "|     x     |       Y       |\n"
              << "-----------------------------\n";
    for (double x = a; x <= b + h / 2.0; x += h) {
        const double y = x * x * x + std::sqrt(x) - 3.0 * c;
        std::cout << "| " << std::setw(9) << std::fixed << std::setprecision(2) << x
                  << " | " << std::setw(13) << std::setprecision(4) << y << " |\n";
    }
    std::cout << "-----------------------------\n";
    std::cout << "Press Enter to close...";
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    std::cin.get();
    return 0;
}
