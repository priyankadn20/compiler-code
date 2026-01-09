#include <iostream>
using namespace std;

int main() {
    int x, y;   // point
    int h, k;   // center
    int r;      // radius

    cin >> x >> y;   // point input
    cin >> h >> k;   // center input
    cin >> r;        // radius input

    int d = ((x - h)*(x - h) + (y - k)*(y - k));

    if (d < r*r)
        cout << "Inside the circle";
    else if (d == r*r)
        cout << "On the circle";
    else
        cout << "Outside the circle";

    return 0;
}