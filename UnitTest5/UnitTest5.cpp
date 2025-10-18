#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_05.4/Lab_05.4.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest5
{
	TEST_CLASS(UnitTest5)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			double s0 = S0(2, 5);
			Assert::AreEqual(s0, S1(2, 5, 2), 1e-9);
			Assert::AreEqual(s0, S2(2, 5, 5), 1e-9);
			Assert::AreEqual(s0, S3(2, 5, 2, 0.0), 1e-9);
			Assert::AreEqual(s0, S4(2, 5, 5, 0.0), 1e-9);

			double s0_rev = S0(5, 2);
			Assert::AreEqual(s0_rev, S1(5, 2, 5), 1e-9);
			Assert::AreEqual(s0_rev, S2(5, 2, 2), 1e-9);
			Assert::AreEqual(s0_rev, S3(5, 2, 5, 0.0), 1e-9);
			Assert::AreEqual(s0_rev, S4(5, 2, 2, 0.0), 1e-9);
		}
	};
}