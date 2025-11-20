#include "pch.h"
#include "CppUnitTest.h"
#include "C:\Users\evsni\source\repos\Lab 3 OIPZ\main\main.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest
{
	TEST_CLASS(calculate_Test)
	{
	public:
		TEST_METHOD(calculate1)
		{
			int n = 5;
			double expected[] = { -5.41667, -3.25, -1.08333, 100.795, 5.59288 };
			double x[] = { -4, -2, 0, 2, 4 };
			const int j = sizeof(x) / sizeof(double);
			for (int i = 0; i < j; i++)
			{
				double actual = calculate(x[i], n);
				Assert::AreEqual(expected[i], actual, 1e-3);
			}
		}
	public:
		TEST_METHOD(calculate2)
		{
			int n = 4;
			double expected[] = { -1.66667, -0.833333, 137.5, 13.9028, 3.47278 };
			double x[] = { -1, 0, 1, 2, 3 };
			const int j = sizeof(x) / sizeof(double);
			for (int i = 0; i < j; i++)
			{
				double actual = calculate(x[i], n);
				Assert::AreEqual(expected[i], actual, 1e-3);
			}
		}
	};
	TEST_CLASS(checkValidParamsTests)
	{
	public:
		TEST_METHOD(checkValidParamsTestNotThrown)
		{
			double a = -4;
			double b = 4;
			double h = 2;
			int n = 5;
			try
			{
				checkValidParams(a, b, h, n);
				Assert::IsTrue(true);
			}
			catch (...)
			{
				Assert::Fail();
			}
		}
	public:
		TEST_METHOD(checkValidParamsTestThrown)
		{
			double a = 4;
			double b = 1;
			double h = 2;
			int n = 2;
			try
			{
				checkValidParams(a, b, h, n);
				Assert::Fail();
			}
			catch (...)
			{
				Assert::IsTrue(true);
			}
		}
	};
}
