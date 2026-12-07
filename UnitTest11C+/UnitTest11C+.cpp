#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_11_C+/FileProcessor.h"
#include <fstream>
#include <cstdio>

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace Lab11_1_Tests
{
    TEST_CLASS(Lab11_1_Tests)
    {
    public:
        TEST_METHOD(TestHasPatternInLine_ValidAndInvalidCases)
        {
            std::string s1 = "nXo";
            std::string s2 = "test n2o end";
            std::string s3 = "n_x_o";
            std::string s4 = "no";
            std::string s5 = "";

            Assert::IsTrue(HasPatternInLine(s1));
            Assert::IsTrue(HasPatternInLine(s2));
            Assert::IsFalse(HasPatternInLine(s3));
            Assert::IsFalse(HasPatternInLine(s4));
            Assert::IsFalse(HasPatternInLine(s5));
        }
        TEST_METHOD(TestHasNeighboringNO_MatchFoundInFile)
        {
            const char* testFile = "unit_test_var16_found.txt";

            std::ofstream fout(testFile);
            fout << "first line\n";
            fout << "abc n_o def\n";
            fout.close();

            int line = 0;
            int pos = 0;
            bool result = HasNeighboringNO(testFile, line, pos);

            std::remove(testFile);

            Assert::IsTrue(result);
            Assert::AreEqual(2, line);
            Assert::AreEqual(6, pos);
        }

        TEST_METHOD(TestHasNeighboringNO_MatchNotFound)
        {
            const char* testFile = "unit_test_var16_none.txt";

            std::ofstream fout(testFile);
            fout << "only letters here\n";
            fout << "n at the end\n";
            fout.close();

            int line = -1;
            int pos = -1;
            bool result = HasNeighboringNO(testFile, line, pos);

            std::remove(testFile);

            Assert::IsFalse(result);
            Assert::AreEqual(0, line);
            Assert::AreEqual(0, pos);
        }
    };
}