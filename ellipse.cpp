#include <iostream>
using namespace std;

int main() {
    int xc, yc, a, b;
    cout << "Enter center (xc yc): ";
    cin >> xc >> yc;
    cout << "Enter semi-major axis a: ";
    cin >> a;
    cout << "Enter semi-minor axis b: ";
    cin >> b;

    int x = 0;
    int y = b;

    long a2 = a * a;
    long b2 = b * b;

    long dx = 2 * b2 * x;
    long dy = 2 * a2 * y;

    long d1 = b2 - a2 * b + (0.25 * a2);

    cout << "\nEllipse Points:\n";

    // Region 1
    while (dx < dy) {
        cout << "(" << xc + x << "," << yc + y << ") ";
        cout << "(" << xc - x << "," << yc + y << ") ";
        cout << "(" << xc + x << "," << yc - y << ") ";
        cout << "(" << xc - x << "," << yc - y << ")\n";

        if (d1 < 0) {
            x++;
            dx += 2 * b2;
            d1 += dx + b2;
        } else {
            x++;
            y--;
            dx += 2 * b2;
            dy -= 2 * a2;
            d1 += dx - dy + b2;
        }
    }

    long d2 = b2 * (x + 0.5) * (x + 0.5)
            + a2 * (y - 1) * (y - 1)
            - a2 * b2;

    // Region 2
    while (y >= 0) {
        cout << "(" << xc + x << "," << yc + y << ") ";
        cout << "(" << xc - x << "," << yc + y << ") ";
        cout << "(" << xc + x << "," << yc - y << ") ";
        cout << "(" << xc - x << "," << yc - y << ")\n";

        if (d2 > 0) {
            y--;
            dy -= 2 * a2;
            d2 += a2 - dy;
        } else {
            y--;
            x++;
            dx += 2 * b2;
            dy -= 2 * a2;
            d2 += dx - dy + a2;
        }
    }

    return 0;
}