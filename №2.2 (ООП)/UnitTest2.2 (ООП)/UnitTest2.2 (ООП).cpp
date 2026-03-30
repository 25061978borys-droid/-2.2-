#define _CRT_SECURE_NO_WARNINGS // Обов'язково в самому верху
#include "pch.h"
#include "CppUnitTest.h"
#include "../№2.2 (ООП)/StringOfSymbols.h"
#include "../№2.2 (ООП)/StringOfSymbols.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest22ООП
{
    TEST_CLASS(UnitTest22ООП)
    {
    public:
        // Тест конкатенації
        TEST_METHOD(TestAdd)
        {
            StringOfSymbols s1("abc");
            StringOfSymbols s2("def");
            StringOfSymbols s3 = s1 + s2;
            Assert::AreEqual(std::string("abcdef"), (std::string)s3);
        }

        // Тест видалення підрядка
        TEST_METHOD(TestSub)
        {
            StringOfSymbols s1("LvivPoly");
            StringOfSymbols s2 = s1 - "Poly";
            Assert::AreEqual(std::string("Lviv"), (std::string)s2);
        }

        // Тест пошуку позиції
        TEST_METHOD(TestMul)
        {
            StringOfSymbols s1("Hello World");
            int pos = s1 * "World";
            Assert::AreEqual(6, pos);
        }
    };
}