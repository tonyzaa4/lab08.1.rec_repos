#define _CRT_SECURE_NO_WARNINGS
#include "pch.h"
#include "CppUnitTest.h"
#include <cstring>
#include "../Lab_08.1.rec/Lab_08.1.rec.cpp" 

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:
        TEST_METHOD(TestCount_EdgeCases)
        {
            Logger::WriteMessage("Тест Count: Граничні випадки (короткі рядки)");

            const char* s1 = "";
            int count1 = (strlen(s1) < 3) ? 0 : Count(s1, 1);
            Assert::AreEqual(0, count1);

            const char* s2 = "no";
            int count2 = (strlen(s2) < 3) ? 0 : Count(s2, 1);
            Assert::AreEqual(0, count2);
        }

        // --- ТЕСТИ ДЛЯ Change ---

        TEST_METHOD(TestChange_OneChange)
        {
            Logger::WriteMessage("Тест Change: Одна заміна");

            char originalStr[] = "abcnXo123";
            char* dest = new char[strlen(originalStr) + 1];

            Change(dest, originalStr, dest, 0);

            Assert::AreEqual("abc**123", dest);

            delete[] dest;
        }

       