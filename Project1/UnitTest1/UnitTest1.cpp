#include "pch.h"
#include "CppUnitTest.h"
#include "..\Project1\FileName.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		// 1 Позитиыный тест-кейс
		TEST_METHOD(EquidistantMotionTest1)
		{
			// Arrange - (подготовка)
			double v0 = 25, a = 2.09, t = 10;

			// Act - (действие)
			double result = EquidistantMotion::finalVelocity(v0, a, t);

			// Assert - (проверка)
			Assert::AreEqual(45.9, result, 0.01);
		}

		// 2 Позитиыный тест-кейс
		TEST_METHOD(EquidistantMotionTest2)
		{
			// Arrange - (подготовка)
			double v0 = 10, a = 2.09, v = 20;

			// Act - (действие)
			double result = EquidistantMotion::timeToReachVelocity(v0, a, v);

			// Assert - (проверка)
			Assert::AreEqual(4.7847, result, 0.01);
		}

		// 1 Негативный тест-кейс
		TEST_METHOD(EquidistantMotionTest3)
		{
			Assert::ExpectException<std::invalid_argument>(TheDisplacementIsZero);
		}

		// 2 Негативный тест-кейс
		TEST_METHOD(EquidistantMotionTest4)
		{
			Assert::ExpectException<std::invalid_argument>(AccelerationIsZero);
		}

	private:
		// перемещение равно нулю
		static void TheDisplacementIsZero() 
		{
			double v = 25, v0 = 20, s = 0;

			EquidistantMotion::accelerationFromDisplacement(v, v0, s);
		}

		// ускорение равно нулю
		static void AccelerationIsZero() 
		{
			double v0 = 25, a = 0, v = 20;

			EquidistantMotion::timeToReachVelocity(v0, a, v);
		}
	};
}
