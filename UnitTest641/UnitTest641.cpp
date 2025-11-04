#include "pch.h"
#include "CppUnitTest.h"
#include "../lab 6.4(1)/lab 6.4(1).cpp"  

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest641
{
	TEST_CLASS(UnitTest641)
	{
	public:

		// --- Тест 1: Перевірка генерації масиву ---
		TEST_METHOD(TestGenerateArray)
		{
			const int n = 100;
			int a[n];
			g(a, n); // генеруємо масив
			for (int i = 0; i < n; i++)
			{
				Assert::IsTrue(a[i] >= -9 && a[i] <= 9, L"Element out of range [-9;9]");
			}
		}

		// --- Тест 2: Перевірка виводу масиву ---
		TEST_METHOD(TestPrintArray)
		{
			const int n = 5;
			int a[n] = { 1, -2, 3, 0, 5 };

			// Перевіряємо, що функція не викликає помилок (просто запускаємо)
			h(a, n);

			// Якщо б вона падала — тест не пройшов би
			Assert::IsTrue(true);
		}

		// --- Тест 3: Добуток парних індексів ---
		TEST_METHOD(TestProdEven)
		{
			int a[6] = { 2, 3, 4, 5, 6, 7 };
			int expected = 2 * 4 * 6; // 48
			int result = prodEven(a, 6);
			Assert::AreEqual(expected, result);
		}

		// --- Тест 4: Сума між першим і останнім нулями ---
		TEST_METHOD(TestSumBetweenZeros)
		{
			int a[8] = { 5, 0, 3, -2, 1, 4, 0, 7 };
			int expected = 3 + (-2) + 1 + 4; // 6
			int result = sumBetweenZeros(a, 8);
			Assert::AreEqual(expected, result);
		}

		// --- Тест 5: Якщо лише один нуль ---
		TEST_METHOD(TestSumBetweenZeros_OneZero)
		{
			int a[5] = { 1, 2, 0, 3, 4 };
			int expected = 0; // має повернути 0
			int result = sumBetweenZeros(a, 5);
			Assert::AreEqual(expected, result);
		}

		// --- Тест 6: Перетворення масиву ---
		TEST_METHOD(TestTransform)
		{
			int a[6] = { -3, 2, 0, -1, 4, -2 };
			int expected[6] = { 2, 0, 4, -3, -1, -2 };

			transform(a, 6);

			for (int i = 0; i < 6; i++)
				Assert::AreEqual(expected[i], a[i]);
		}
	};
}
