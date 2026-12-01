#include "pch.h"
#include "CppUnitTest.h"
#include "../Tyuiu.MedvedevMM.Sprint0.Task5.V1.Lib/Tyuiu.MedvedevMM.Sprint0.Task5.V1.Lib.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest3
{
	TEST_CLASS(UnitTest3)
	{
	public:

		TEST_METHOD(TestMethod1)
		{
			ISprint0Task5* date = new ServiceV3();
			float a = 5.45;
			float b = 2.5;
			float c = 3;
			int d;

			d = date->Zadacha(a, b, c);
			Assert::AreEqual(10, d);

		}
	};
}
