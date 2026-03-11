#pragma once
#include <string>

class Vector3D {
private:
    // Координати початку вектора
    double x1, y1, z1;
    // Координати кінця вектора
    double x2, y2, z2;

public:
    // Константні методи зчитування (гетери)
    double getX1() const { return x1; }
    double getY1() const { return y1; }
    double getZ1() const { return z1; }
    double getX2() const { return x2; }
    double getY2() const { return y2; }
    double getZ2() const { return z2; }

    // Методи запису (сетери)
    void setX1(double value) { x1 = value; }
    void setY1(double value) { y1 = value; }
    void setZ1(double value) { z1 = value; }
    void setX2(double value) { x2 = value; }
    void setY2(double value) { y2 = value; }
    void setZ2(double value) { z2 = value; }

    // Обов'язкові методи за методичкою
    void Init(double x1, double y1, double z1, double x2, double y2, double z2);
    void Read();
    void Display() const;
    std::string toString() const;

    // Методи для роботи з векторами згідно з варіантом 6
    Vector3D Add(const Vector3D& other) const;
    Vector3D Sub(const Vector3D& other) const;
    double DotProduct(const Vector3D& other) const;
    double Length() const;
    double Cosine(const Vector3D& other) const;
};
