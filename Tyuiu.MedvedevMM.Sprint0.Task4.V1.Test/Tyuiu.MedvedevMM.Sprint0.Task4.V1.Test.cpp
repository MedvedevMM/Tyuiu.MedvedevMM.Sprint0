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
			int a{};
			a = 6/2;
			int b = 3;
			int c = 9;
			int d;

			d = date -> Calculate(a, b, c);

			Assert::AreEqual(1, d);
		}
	};
}
