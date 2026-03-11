#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab1.4/Vector3D.h"
#include "../Lab1.4/Vector3D.cpp"
#include "../Lab1.4/main.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace Vector3DTests
{
    TEST_CLASS(Vector3DTests)
    {
    public:

        TEST_METHOD(TestInitializationAndGetters)
        {
            Vector3D v;
            v.Init(1.0, 2.0, 3.0, 4.0, 5.0, 6.0);

            Assert::AreEqual(1.0, v.getX1());
            Assert::AreEqual(2.0, v.getY1());
            Assert::AreEqual(3.0, v.getZ1());
            Assert::AreEqual(4.0, v.getX2());
            Assert::AreEqual(5.0, v.getY2());
            Assert::AreEqual(6.0, v.getZ2());
        }

        TEST_METHOD(TestLength)
        {
            Vector3D v;
            // Вектор з координатами від (0,0,0) до (3,4,0). 
            // За теоремою Піфагора його довжина має бути 5.
            v.Init(0, 0, 0, 3, 4, 0);
            Assert::AreEqual(5.0, v.Length());
        }

        TEST_METHOD(TestAdd)
        {
            Vector3D v1, v2;
            v1.Init(0, 0, 0, 1, 2, 3);
            v2.Init(0, 0, 0, 4, 5, 6);

            Vector3D result = v1.Add(v2);

            // Перевіряємо проекції нового вектора (кінець мінус початок)
            Assert::AreEqual(5.0, result.getX2() - result.getX1());
            Assert::AreEqual(7.0, result.getY2() - result.getY1());
            Assert::AreEqual(9.0, result.getZ2() - result.getZ1());
        }

        TEST_METHOD(TestSub)
        {
            Vector3D v1, v2;
            v1.Init(0, 0, 0, 5, 6, 7);
            v2.Init(0, 0, 0, 2, 3, 4);

            Vector3D result = v1.Sub(v2);

            Assert::AreEqual(3.0, result.getX2() - result.getX1());
            Assert::AreEqual(3.0, result.getY2() - result.getY1());
            Assert::AreEqual(3.0, result.getZ2() - result.getZ1());
        }

        TEST_METHOD(TestDotProduct)
        {
            Vector3D v1, v2;
            // Перпендикулярні вектори (скалярний добуток = 0)
            v1.Init(0, 0, 0, 1, 0, 0); // Вектор вздовж осі X
            v2.Init(0, 0, 0, 0, 1, 0); // Вектор вздовж осі Y
            Assert::AreEqual(0.0, v1.DotProduct(v2));

            // Довільні вектори: (2, 3, 4) * (1, 2, 3) = 2*1 + 3*2 + 4*3 = 20
            v1.Init(0, 0, 0, 2, 3, 4);
            v2.Init(0, 0, 0, 1, 2, 3);
            Assert::AreEqual(20.0, v1.DotProduct(v2));
        }

        TEST_METHOD(TestCosine)
        {
            Vector3D v1, v2;
            // Два однаково спрямовані вектори: кут 0, косинус = 1
            v1.Init(0, 0, 0, 1, 0, 0);
            v2.Init(0, 0, 0, 1, 0, 0);
            Assert::AreEqual(1.0, v1.Cosine(v2));

            // Перпендикулярні вектори: кут 90, косинус = 0
            Vector3D v3;
            v3.Init(0, 0, 0, 0, 1, 0);
            Assert::AreEqual(0.0, v1.Cosine(v3));

            // Протилежно спрямовані вектори: кут 180, косинус = -1
            Vector3D v4;
            v4.Init(0, 0, 0, -1, 0, 0);
            Assert::AreEqual(-1.0, v1.Cosine(v4));
        }
    };
}