#pragma once
#include <iostream>

using namespace std;

class Point {

    int x;
    int y;

public:

    Point();
    Point(int x, int y);

    Point operator +(const Point& obj) const;
    Point operator +(int numb) const;

    Point operator +=(int rs);

    bool operator ==(const Point& obj);
    bool operator >(const Point& obj);

    bool operator <(const Point& obj);
    bool operator !=(const Point& obj);
    bool operator <=(const Point& obj);
    bool operator >=(const Point& obj);

    Point operator -(const Point& obj) const;
    Point operator /(const Point& obj) const;
    Point operator *(const Point& obj) const;

    Point operator -=(int rs);
    Point operator /=(int rs);
    Point operator *=(int rs);

    void Show() const;

    int GetX() const;
    int GetY() const;

    operator int();
    operator double();

    Point& operator ++();
    Point operator ++(int i);

    Point& operator --();      // префиксная --
    Point operator --(int i);  // постфиксная --
};

Point operator+(const int number, const Point& obj);