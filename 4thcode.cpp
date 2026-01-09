#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int x1, y1, x2, y2;

    cout << "Enter x1 y1: ";
    cin >> x1 >> y1;

    cout << "Enter x2 y2: ";
    cin >> x2 >> y2;

    int dx = std::abs(x2 - x1);
    int dy = std::abs(y2 - y1);

    int p = 2 * dy - dx;

    int x = x1;
    int y = y1;

    cout << "\nPixels:\n";
    cout << "(" << x << "," << y << ")\n";

    for (int i = 0; i < dx; i++) {
        x++;

        if (p < 0) {
            p = p + 2 * dy;
        } else {
            y++;
            p = p + 2 * dy - 2 * dx;
        }

        cout << "(" << x << "," << y << ")\n";
    }

    return 0;
}
