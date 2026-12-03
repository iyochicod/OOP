#include <iostream>
#include <limits>

int main() {
    int A, B;

    std::cout << "Enter A (A < B): ";
    if (!(std::cin >> A)) return 1;
    std::cout << "Enter B: ";
    if (!(std::cin >> B)) return 1;

    if (A >= B) {
        std::cerr << "Error: A must be less than B.\n";
        return 1;
    }

    std::cout << "Integers in descending order between " << A
              << " and " << B << ":\n";
    int count = 0;
    for (int value = B - 1; value > A; --value) {
        std::cout << value << ' ';
        ++count;
    }
    std::cout << "\nCount: " << count << '\n';
    std::cout << "Press Enter to close...";
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    std::cin.get();
    return 0;
}
