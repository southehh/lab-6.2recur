#include "pch.h"
#include "CppUnitTest.h"
#include "../pr6.2recur/pr6.2recur.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

		TEST_METHOD(TestMethod1)
		{
			srand(time(NULL));
			const int n = 24;
			int a[n];
			const int min = -17;
			const int max = 53;

			generate(a, min, max, n,0);

			int count = 0;
			int sum = 0;
			for (int i = 0;i < n;i++) {
				if (a[i] % 2 == 0) {
					count++;
					sum += i;
				}
			}

			Assert::AreEqual(sum / count, calcAverage(sumIndexes(a, n,0,0), countIndexes(a, n,0,0)));
		}
	};
}