#include <iostream>
#include "Pointer.h"

int main() {
    Point a(10, 20);
    Point b(3, 4);

    Point c = a - b;
    c.Show();

    Point d = a * b;
    d.Show();

    Point e = a / b;
    e.Show();

    cout << (a > b) << endl;
    cout << (a < b) << endl;
    cout << (a != b) << endl;
    cout << (a >= b) << endl;
    cout << (a <= b) << endl;

    --a;
    a.Show();

    a--;
    a.Show();

    return 0;
}