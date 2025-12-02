#include "pch.h"
#include "CppUnitTest.h"
#include "../text.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

		TEST_METHOD(TestContainsExclamation)
		{
			char str[] = "Hello!!! World";
			bool expected = true;

			bool actual = IsFound(str);

			Assert::AreEqual(expected, actual);
		}

		TEST_METHOD(TestNoExclamation)
		{
			char str[] = "Just text";
			bool expected = false;
			bool actual = IsFound(str);
			Assert::AreEqual(expected, actual);
		}
	};
}