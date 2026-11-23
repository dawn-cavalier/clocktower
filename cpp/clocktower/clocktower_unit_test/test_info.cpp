#include "pch.h"
#include "CppUnitTest.h"
#include "../clocktower/src/worldbuilder/info.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace test_info
{
	TEST_CLASS(test_info)
	{
	public:
		TEST_METHOD(CountPossibleOutcomes)
		{
			auto result = count_possible_outcomes(InfoType::none, Role::acrobat) == 1;
			Assert::IsTrue(result);
			
			result = count_possible_outcomes(InfoType::player_is_alignment_alignment_ping, Role::acrobat) == 1;
			Assert::IsTrue(result);

			result = count_possible_outcomes(InfoType::player_is_role_role_ping, Role::imp) == 1;
			Assert::IsTrue(result);

			result = count_possible_outcomes(InfoType::player_is_role_role_ping, Role::acrobat) == 2;
			Assert::IsTrue(result);
		}
	};
}
