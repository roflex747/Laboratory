#include "pch.h"
#include "CppUnitTest.h"
#include "C:\Users\dmitr\OneDrive\Документы\Visual Studio 2022\С++\ЛАБ5_ОІПЗ\ЛАБ5_ОІПЗ\ЛАБ5_ОІПЗ.cpp"
using namespace Microsoft::VisualStudio::CppUnitTestFramework;
namespace UnitTestLab5
{
    TEST_CLASS(UnitTestLab5)
    {
    public:

        //Тестування валідних  вхідних даних
        TEST_METHOD(ValidInput)
        {
            double a = 0, b = 5, h = 1;
            double checkN = 3;
            bool correct = (a <= b && h > 0 && checkN >= 1 && checkN == int(checkN));
            Assert::IsTrue(correct);
        }

        // Тестування невалідного початку інтервалу a при (a > b) 
        TEST_METHOD(A_greater_than_B)
        {
            double a = 5, b = 1;
            bool correct = (a <= b);
            Assert::IsFalse(correct);
        }

        // Тестування невалідного кроку 'h' при (h <= 0) 
        TEST_METHOD(H_less_or_equal_zero)
        {
            double h = 0;
            bool correct = (h > 0);
            Assert::IsFalse(correct);
        }

        // Тестування невалідного 'n' 
        TEST_METHOD(N_less_than_one)
        {
            int n = 0;
            bool correct = (n >= 1);
            Assert::IsFalse(correct);
        }
        // Тестування невалідного 'n' (на цілочисельність)
        TEST_METHOD(N_Is_NOT_Integer)
        {
            double checkN = 5.1;
            bool correct = (checkN == int(checkN));
            Assert::IsFalse(correct);
        }
    };
}
