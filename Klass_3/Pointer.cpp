#include <iostream>
#include "Pointer.h"

Point::Point() : x(0), y(0) {}

Point::Point(int x, int y) : x(x), y(y) {}

Point Point::operator +(const Point& obj) const {
    return Point(x + obj.x, y + obj.y);
}

Point Point::operator +(int numb) const {
    return Point(x + numb, y + numb);
}

Point Point::operator +=(int rs) {
    x += rs;
    y += rs;
    return *this;
}

bool Point::operator ==(const Point& obj) {
    return x == obj.x && y == obj.y;
}

bool Point::operator >(const Point& obj) {
    return (x + y) > (obj.x + obj.y);
}

bool Point::operator <(const Point& obj) {
    return (x + y) < (obj.x + obj.y);
}

bool Point::operator !=(const Point& obj) {
    return !(*this == obj);
}

bool Point::operator <=(const Point& obj) {
    return !(*this > obj);
}

bool Point::operator >=(const Point& obj) {
    return !(*this < obj);
}

Point Point::operator -(const Point& obj) const {
    return Point(x - obj.x, y - obj.y);
}

Point Point::operator *(const Point& obj) const {
    return Point(x * obj.x, y * obj.y);
}

Point Point::operator /(const Point& obj) const {
    if (obj.x == 0 || obj.y == 0) {
        cout << "Error: division by zero!\n";
        return *this;
    }
    return Point(x / obj.x, y / obj.y);
}

Point Point::operator -=(int rs) {
    x -= rs;
    y -= rs;
    return *this;
}

Point Point::operator *=(int rs) {
    x *= rs;
    y *= rs;
    return *this;
}

Point Point::operator /=(int rs) {
    if (rs == 0) {
        cout << "Error: division by zero!\n";
        return *this;
    }
    x /= rs;
    y /= rs;
    return *this;
}

void Point::Show() const {
    cout << "x = " << x << ", y = " << y << endl;
}

int Point::GetX() const {
    return x;
}

int Point::GetY() const {
    return y;
}

Point::operator int() {
    return x + y;
}

Point::operator double() {
    return (x + y) / 2.0;
}

Point& Point::operator ++() {
    ++x;
    ++y;
    return *this;
}

Point Point::operator ++(int i) {
    Point temp(*this);
    x++;
    y++;
    return temp;
}

Point& Point::operator --() {
    --x;
    --y;
    return *this;
}

Point Point::operator --(int i) {
    Point temp(*this);
    x--;
    y--;
    return temp;
}

Point operator+(const int number, const Point& obj) {
    return Point(obj.GetX() + number, obj.GetY() + number);
}