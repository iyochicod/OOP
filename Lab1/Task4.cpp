#include <iostream>

using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int l, w, h;
        cin >> l >> w >> h;
        int area = 2 * (l + w) * h;
        int ans = (area + 15) / 16;
        cout << ans << endl;
    }
    return 0;
}
