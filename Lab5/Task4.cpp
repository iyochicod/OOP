#include <iostream>
#include <string>
#include <algorithm>
using namespace std;
int main() {
    string X, Y;
    cout << "Введіть слово X: ";
    cin >> X;
    cout << "Введіть слово Y: ";
    cin >> Y;
    string sortedX = X;
    string sortedY = Y;
    sort(sortedX.begin(), sortedX.end());
    sort(sortedY.begin(), sortedY.end());
    if (sortedX == sortedY) {
        cout << "Слово Y є перестановкою букв слова X." << endl;
    } else {
        cout << "Слово Y не є перестановкою букв слова X." << endl;
    }
    return 0;
}
