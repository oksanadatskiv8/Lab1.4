#include "Vector3D.h"
#include <iostream>
#include <sstream>
#include <cmath>

using namespace std;

void Vector3D::Init(double x1, double y1, double z1, double x2, double y2, double z2) {
    setX1(x1); setY1(y1); setZ1(z1);
    setX2(x2); setY2(y2); setZ2(z2);
}

void Vector3D::Read() {
    double ax, ay, az, bx, by, bz;
    cout << "Введіть координати початку вектора (x1, y1, z1): ";
    cin >> ax >> ay >> az;
    cout << "Введіть координати кінця вектора (x2, y2, z2): ";
    cin >> bx >> by >> bz;
    Init(ax, ay, az, bx, by, bz);
}

void Vector3D::Display() const {
    cout << toString() << endl;
}

string Vector3D::toString() const {
    stringstream sout;
    sout << "Початок(" << x1 << ", " << y1 << ", " << z1
        << "), Кінець(" << x2 << ", " << y2 << ", " << z2 << ")";
    return sout.str();
}

// Додавання векторів: сумуємо їхні проекції. Новий вектор відкладаємо від початку координат
Vector3D Vector3D::Add(const Vector3D& other) const {
    double dx1 = x2 - x1;
    double dy1 = y2 - y1;
    double dz1 = z2 - z1;

    double dx2 = other.x2 - other.x1;
    double dy2 = other.y2 - other.y1;
    double dz2 = other.z2 - other.z1;

    Vector3D result;
    result.Init(0, 0, 0, dx1 + dx2, dy1 + dy2, dz1 + dz2);
    return result;
}

// Віднімання векторів: віднімаємо їхні проекції.
Vector3D Vector3D::Sub(const Vector3D& other) const {
    double dx1 = x2 - x1;
    double dy1 = y2 - y1;
    double dz1 = z2 - z1;

    double dx2 = other.x2 - other.x1;
    double dy2 = other.y2 - other.y1;
    double dz2 = other.z2 - other.z1;

    Vector3D result;
    result.Init(0, 0, 0, dx1 - dx2, dy1 - dy2, dz1 - dz2);
    return result;
}

// Скалярний добуток: X1*X2 + Y1*Y2 + Z1*Z2
double Vector3D::DotProduct(const Vector3D& other) const {
    double dx1 = x2 - x1;
    double dy1 = y2 - y1;
    double dz1 = z2 - z1;

    double dx2 = other.x2 - other.x1;
    double dy2 = other.y2 - other.y1;
    double dz2 = other.z2 - other.z1;

    return dx1 * dx2 + dy1 * dy2 + dz1 * dz2;
}

// Довжина вектора (модуль)
double Vector3D::Length() const {
    double dx = x2 - x1;
    double dy = y2 - y1;
    double dz = z2 - z1;
    return sqrt(dx * dx + dy * dy + dz * dz);
}

// Косинус кута між векторами
double Vector3D::Cosine(const Vector3D& other) const {
    double len1 = Length();
    double len2 = other.Length();
    if (len1 == 0 || len2 == 0) return 0; // Запобігання діленню на нуль
    return DotProduct(other) / (len1 * len2);
}