#include "pch.h"
#include "CppUnitTest.h"
#include "../Tyuiu.MedvedevMM.Sprint0.Task5.V1.Lib/Tyuiu.MedvedevMM.Sprint0.Task5.V1.Lib.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest5
{
	TEST_CLASS(UnitTest5)
	{
	public:

		TEST_METHOD(TestMethod1)
		{
			ISprint0Task5* date = new ServiceV5();
			float a = 4;
			float b = 5;
			float c = 6;
			int d;

			d = date->Zadacha(a, b, c);
			Assert::AreEqual(25, d);

		}
	};
}
