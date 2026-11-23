#include "info.h"

uint8_t count_possible_outcomes(const InfoType info_type, const Role seen_role)
{
	switch (info_type)
	{
	case InfoType::none:
		return 1;
	case InfoType::player_is_alignment_alignment_ping:
		// TODO:Check script for things that would disrupt alignment assignment
		//		For example Marionette and Lunatic	
		return 1;

	case InfoType::player_is_role_role_ping:
		// TODO:Check script for things that would disrupt role assignment
		//		For example Marionette, Drunk and Lunatic	
		if (is_townsfolk(seen_role))
			return 2;
		return 1;

	default:
		throw std::logic_error(std::format("Info Type {} is not implemented.", static_cast<uint8_t>(info_type)));
	}
}
