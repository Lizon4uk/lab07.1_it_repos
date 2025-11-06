#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_07.1_it/Lab_07.1_it.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestLab071it
{
	TEST_CLASS(UnitTestLab071it)
	{
	public:
		
		TEST_METHOD(TestSort)
		{
			const int rowCount = 3;
			const int colCount = 5;

			int** a = new int* [rowCount];
			for (int i = 0; i < rowCount; i++)
				a[i] = new int[colCount];

			a[0][0] = 35; a[0][1] = 20; a[0][2] = 5;  a[0][3] = 30; a[0][4] = 1;
			a[1][0] = 15; a[1][1] = 10; a[1][2] = 10; a[1][3] = 20; a[1][4] = 2;
			a[2][0] = 35; a[2][1] = 15; a[2][2] = 20; a[2][3] = 10; a[2][4] = 3;

			sort(a, rowCount, colCount);

			Assert::AreEqual(15, a[0][0]);
			Assert::AreEqual(35, a[1][0]);
			Assert::AreEqual(35, a[2][0]);
			Assert::IsTrue(a[1][1] < a[2][1]);

			for (int i = 0; i < rowCount; i++)
				delete[] a[i];
			delete[] a;
		}

		TEST_METHOD(TestCalc)
		{
			const int rowCount = 3;
			const int colCount = 3;
			int S = 0, k = 0;

			int** a = new int* [rowCount];
			for (int i = 0; i < rowCount; i++)
				a[i] = new int[colCount];

			a[0][0] = 11; a[0][1] = 12; a[0][2] = 15;
			a[1][0] = 18; a[1][1] = 21; a[1][2] = 22;
			a[2][0] = 25; a[2][1] = 33; a[2][2] = 40;

			calc(a, rowCount, colCount, S, k);

			Assert::AreEqual(36, S);
			Assert::AreEqual(2, k);
			Assert::AreEqual(0, a[0][0]);
			Assert::AreEqual(0, a[2][0]);

			for (int i = 0; i < rowCount; i++)
				delete[] a[i];
			delete[] a;
		}
	};
}