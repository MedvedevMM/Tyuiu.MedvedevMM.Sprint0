#include "pch.h"
#include "CppUnitTest.h"
#include "../Tyuiu.MedvedevMM.Sprint0.Task5.V1.Lib/Tyuiu.MedvedevMM.Sprint0.Task5.V1.Lib.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			ISprint0Task5* date = new ServiceV1();
			float a = 9;
			float b = 7.5; 
			float c = 5;
			int d;
			
			d = date -> Zadacha(a, b, c);
			Assert::AreEqual(337, d);

		}
	};
}
