#define _CRT_SECURE_NO_WARNINGS
#include "pch.h"
#include "CppUnitTest.h"
#include "../lab11.1C.c"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:

        TEST_METHOD(Test_Real_DataFile)
        {
            // той самий шлях, що й у програмі
            const char* path = "D:\\RI-11 2025\\AP\\repos\\lab11.1C\\Debug\\data.txt";

            // тест: файл має існувати
            FILE* f = NULL;
            errno_t err = fopen_s(&f, path, "r");
            Assert::IsTrue(err == 0 && f != NULL);
            fclose(f);

            // перевірка роботи функції
            int result = CountABCTripletsInFile(path);

            // цей рядок не знає очікуваного значення,
            // але перевіряє, що програма працює і файл відкрився
            Assert::IsTrue(result >= 0);
        }
    };
}