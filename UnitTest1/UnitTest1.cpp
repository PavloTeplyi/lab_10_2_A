#include "pch.h"
#include "CppUnitTest.h"

#include "../../lab_10_2_A/lab_10_2_A.cpp"

#include "../funk.h"
#include "../var.h"
#include "../funk.cpp"

using namespace Var;
using namespace Funk;
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		TEST_METHOD(TestMethod1)
		{
			string name = "Teplyi";
			Student* p = new Student;
			p[0].surname = name;
			p[0].kurs = 1;
			p[0].i_mark = 5;
			p[0].m_mark = 5; 
			p[0].ph_mark = 5;
			bool res = BinSearch(p, 1, name, 1, 5);

			Assert::AreEqual(true, res);
		}
	};
}