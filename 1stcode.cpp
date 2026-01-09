#include <iostream>
using namespace std;

int main()
{
    int xm, xM, ym, yM;
    int x, y;

    // Input clipping window
    cout << "Enter x_min, x_max, y_min, y_max: ";
    cin >> xm >> xM >> ym >> yM;

    // Input point
    cout << "Enter x and y: ";
    cin >> x >> y;

    int a = 0, b = 0, c = 0, d = 0;

    // TOP
    if (y > yM)
        a = 1;

    // BOTTOM
    if (y < ym)
        b = 1;

    // RIGHT
    if (x > xM)
        c = 1;

    // LEFT
    if (x < xm)
        d = 1;

    // Print region code
    cout << "Region Code: ";
    cout << a << b << c << d << endl;

    // Check region
    if (a == 1 && b == 0 && c == 0 && d == 0)
        cout << "The point lies in Top clipping region (outside the window)" << endl;

    else if (a == 1 && b == 0 && c == 1 && d == 0)
        cout << "The point lies in Top-Right clipping region (outside the window)" << endl;

    else if (a == 1 && b == 0 && c == 0 && d == 1)
        cout << "The point lies in Top-Left clipping region (outside the window)" << endl;

    else if (a == 0 && b == 1 && c == 0 && d == 0)
        cout << "The point lies in Bottom clipping region (outside the window)" << endl;

    else if (a == 0 && b == 1 && c == 1 && d == 0)
        cout << "The point lies in Bottom-Right clipping region (outside the window)" << endl;

    else if (a == 0 && b == 1 && c == 0 && d == 1)
        cout << "The point lies in Bottom-Left clipping region (outside the window)" << endl;

    else if (a == 0 && b == 0 && c == 1 && d == 0)
        cout << "The point lies in Right clipping region (outside the window)" << endl;

    else if (a == 0 && b == 0 && c == 0 && d == 1)
        cout << "The point lies in Left clipping region (outside the window)" << endl;

    else
        cout << "The point lies inside the clipping window" << endl;

    return 0;
}
