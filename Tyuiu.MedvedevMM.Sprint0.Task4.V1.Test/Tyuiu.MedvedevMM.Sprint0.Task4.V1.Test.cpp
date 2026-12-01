#include "pch.h"
#include "CppUnitTest.h"
#include "../Tyuiu.MedvedevMM.Sprint0.Task4.V1.Lib/Tyuiu.MedvedevMM.Sprint0.Task4.V1.Lib.cpp"
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest3
{
	TEST_CLASS(UnitTest3)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			ISprint0Task4* date = new Service2();
			int a = 3;
			int b {};
			b = 4 + 1;
			int c = 2;
			int d;

			d = date -> Calculate(a, b, c);

			Assert::AreEqual(17, d);
		}
	};
}
