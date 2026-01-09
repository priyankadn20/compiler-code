#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of radii: ";
    cin >> n;

    float r, maxR, minR;

    cout << "Enter radius 1: ";
    cin >> r;
    maxR = minR = r;

    for (int i = 2; i <= n; i++) {
        cout << "Enter radius " << i << ": ";
        cin >> r;

        if (r > maxR)
            maxR = r;
        if (r < minR)
            minR = r;
    }

    cout << "\nLargest Radius = " << maxR;
    cout << "\nSmallest Radius = " << minR;

    return 0;
}