#include <iomanip>
#include <iostream>
using namespace std;

int main() {
    const int X = 17;
    int count = 0;

    cout << "Можливі варіанти наповнення кулі об'ємом " << X
         << " куб. м балонами (1, 2, 5 куб. м):" << endl;
    cout << "----------------------------------------------" << endl;
    cout << "| №  | Балонів 5 м³ | Балонів 2 м³ | Балонів 1 м³ |" << endl;
    cout << "----------------------------------------------" << endl;

    int c5 = 0;
    do {
        int c2 = 0;
        do {
            int c1 = 0;
            do {
                if (5 * c5 + 2 * c2 + c1 == X) {
                    ++count;
                    cout << "| " << setw(2) << count
                         << " | " << setw(12) << c5
                         << " | " << setw(12) << c2
                         << " | " << setw(12) << c1 << " |" << endl;
                }
                ++c1;
            } while (c1 <= X);
            ++c2;
        } while (2 * c2 <= X);
        ++c5;
    } while (5 * c5 <= X);

    cout << "----------------------------------------------" << endl;
    cout << "Усього знайдено варіантів: " << count << endl;
    return 0;
}
