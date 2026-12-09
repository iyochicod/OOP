#include <iostream>

int main()
{
    int m, n;
    if (!(std::cin >> m >> n))
        return 1;

    // Ширший тип для добутку й значення n після інкременту.
    long long count = n;
    std::cout << "Before: m=" << m << ", n=" << count << '\n';
    const long long result = count++ * m;
    std::cout << "Result: " << result << '\n';
    std::cout << "After: m=" << m << ", n=" << count << '\n';
    return 0;
}
