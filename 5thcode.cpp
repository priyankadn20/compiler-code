#include <iostream>
using namespace std;

struct Point {
    float x, y;
};

Point translate(Point p, float tx, float ty) {
    p.x += tx;
    p.y += ty;
    return p;
}

Point scale(Point p, float sx, float sy) {
    p.x *= sx;
    p.y *= sy;
    return p;
}

Point rotate90(Point p) { // 90 degree anti-clockwise
    Point r;
    r.x = -p.y;
    r.y = p.x;
    return r;
}

Point shear(Point p, float shx, float shy) {
    Point s;
    s.x = p.x + shx * p.y;
    s.y = p.y + shy * p.x;
    return s;
}

void print(Point p) {
    cout << "(" << p.x << ", " << p.y << ")" << endl;
}

int main() {
    Point P, Q, R, S;
    float tx, ty, sx, sy, shx, shy;

    // Input vertices
    cout << "Enter P(x y): ";
    cin >> P.x >> P.y;
    cout << "Enter Q(x y): ";
    cin >> Q.x >> Q.y;
    cout << "Enter R(x y): ";
    cin >> R.x >> R.y;
    cout << "Enter S(x y): ";
    cin >> S.x >> S.y;

    // Input transformation values
    cout << "Enter Translation (tx ty): ";
    cin >> tx >> ty;

    cout << "Enter Scaling (sx sy): ";
    cin >> sx >> sy;

    cout << "Enter Shearing (shx shy): ";
    cin >> shx >> shy;

    cout << "\nTranslation:\n";
    print(translate(P, tx, ty));
    print(translate(Q, tx, ty));
    print(translate(R, tx, ty));
    print(translate(S, tx, ty));

    cout << "\nScaling:\n";
    print(scale(P, sx, sy));
    print(scale(Q, sx, sy));
    print(scale(R, sx, sy));
    print(scale(S, sx, sy));

    cout << "\nRotation (90 degree Anti-clockwise):\n";
    print(rotate90(P));
    print(rotate90(Q));
    print(rotate90(R));
    print(rotate90(S));

    cout << "\nShearing:\n";
    print(shear(P, shx, shy));
    print(shear(Q, shx, shy));
    print(shear(R, shx, shy));
    print(shear(S, shx, shy));

    cout << "\nComposite: Scaling followed by Translation:\n";
    print(translate(scale(P, sx, sy), tx, ty));
    print(translate(scale(Q, sx, sy), tx, ty));
    print(translate(scale(R, sx, sy), tx, ty));
    print(translate(scale(S, sx, sy), tx, ty));

    cout << "\nComposite: Rotation followed by Shearing:\n";
    print(shear(rotate90(P), shx, shy));
    print(shear(rotate90(Q), shx, shy));
    print(shear(rotate90(R), shx, shy));
    print(shear(rotate90(S), shx, shy));

    return 0;
}
