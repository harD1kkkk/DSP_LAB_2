#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_2/Lab_2.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;


namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

		TEST_METHOD(Test_AllCombinations)
		{
			bool expected[8] = { false, false, false, false, false, true, true, false };
			int index = 0;

			for (int p = 0; p <= 1; p++) {
				for (int q = 0; q <= 1; q++) {
					for (int r = 0; r <= 1; r++) {
						bool result = fn(p, q, r);
						Assert::AreEqual(expected[index], result, L"fn(p,q,r) returned wrong value");
						index++;
					}
				}
			}
		}
	};
}
