#include "pch.h"
#include "CppUnitTest.h"
#include "../Tyuiu.MedvedevMM.Sprint0.Task6.V1.Lib/Tyuiu.MedvedevMM.Sprint0.Task6.V1.Lib.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

		TEST_METHOD(TestMethod1)
		{
			ISprint0Task6* date = new ServiceV4();
			int a = 2;
			int b = 3;
			int c;

			c = date->Zuul(a, b);
			Assert::AreEqual(1, c);
		}
	};
}
