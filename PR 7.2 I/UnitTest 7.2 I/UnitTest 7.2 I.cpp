#include "pch.h"
#include "CppUnitTest.h"
#include "D:\repos\PR 7\PR 7.2\PR 7.2 I\PR 7.2 I\PR 7.2 I.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest72I
{
    TEST_CLASS(SumMinEvenColumnsTests)
    {
    public:
        TEST_METHOD(TestSimpleMatrix3x4)
        {
            int matrix[100][100];
            int values[] =
            {
                5, 8, 3, 9,
                2, 4, 7, 1,
                6, 3, 5, 8
            };
            Fill(matrix, 3, 4, -3, 12);

            int result = sumMinEvenColumns(matrix, 3, 4);

            Assert::AreEqual(-5, result);
        }
    };
}
