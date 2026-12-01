#include "pch.h"
#include "CppUnitTest.h"
#include "../Tyuiu.MedvedevMM.Sprint0.Task5.V1.Lib/Tyuiu.MedvedevMM.Sprint0.Task5.V1.Lib.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest4
{
	TEST_CLASS(UnitTest4)
	{
	public:

		TEST_METHOD(TestMethod1)
		{
			ISprint0Task5* date = new ServiceV4();
			float a = 67;
			float b = 8.5;
			float c = 6.5;
			int d;

			d = date->Zadacha(a, b, c);
			Assert::AreEqual(74, d);

		}
	};
}
