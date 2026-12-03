#include <iostream>
#include <limits>

int main() {
    int A, B;

    std::cout << "Enter integer A: ";
    if (!(std::cin >> A)) return 1;

    std::cout << "Enter integer B: ";
    if (!(std::cin >> B)) return 1;

    const bool condition = (A > 2) && (B >= 3);
    std::cout << "Result (A > 2 and B >= 3): "
              << (condition ? "True" : "False") << '\n';
    std::cout << "Press Enter to close...";
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    std::cin.get();
    return 0;
}
