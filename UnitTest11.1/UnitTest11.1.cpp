#include "pch.h"
#include "CppUnitTest.h"
#include "../lab11.1/lab11.1.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest11_1
{
	TEST_CLASS(UnitTest11_1)
	{
	public:

		TEST_METHOD(TestCountWhile)
		{
			const char* fname = "test_while.txt";

			ofstream fout(fname);		// створюємо тестовий файл
			fout << "while" << endl;
			fout.close();

			int t = CountWhile(fname);
			Assert::AreEqual(1, t);

			remove(fname);			// видаляємо тестовий файл
		}

		TEST_METHOD(TestCountWhileNoFile)
		{
			int t = CountWhile("file_that_does_not_exist.txt");
			Assert::AreEqual(-1, t);
		}
	};
}