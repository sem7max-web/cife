#include "pch.h"
#include "CppUnitTest.h"
#include "../Project2/Source.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			Assert::ExpectException<std::invalid_argument>(TheRootOfDegreeZero);
		}
	private:
		static void TheRootOfDegreeZero() {
			double x = 1, n = 0;
			PowerOperations::nthRoot(x, n);
		}
	};
}
